# -*- coding: utf-8 -*-
import tkinter as tk
from tkinter import messagebox
import os  # 用來處理圖片路徑

# === 1. 定義「牛奶」物件 (Product) ===
class Milk:
    def __init__(self, name, price, image_file):
        self.name = name
        self.price = price
        self.image_file = image_file
        self.image_obj = None 
        self.description = (
            "產地: 台灣\n"
            "容量: 600毫升\n"
            "保存天數: 13天\n"
            "保存方式: 需要冷藏7度C以下。\n"
            "保存期間係指未開封前在7度C以下可保存天數，"
            "開封後請儘快使用以確保品質。"
        )

    def __str__(self):
        return f"{self.name} - ${self.price}"

# === 2. 定義「購物車」物件 (Logic) ===
class ShoppingCart:
    def __init__(self):
        # 結構： { "牛奶": {"obj": milk物件, "count": 數量}, ... }
        self.items = {}

    def add_milk(self, milk):
        """增加數量 (如果商品不在車上就加入，在車上就+1)"""
        if milk.name in self.items:
            self.items[milk.name]['count'] += 1
        else:
            self.items[milk.name] = {
                "obj": milk,
                "count": 1
            }

    def decrease_milk(self, milk_name):
        """減少數量 (-1)，如果剩下 0 個就移除"""
        if milk_name in self.items:
            self.items[milk_name]['count'] -= 1
            # 如果數量歸零，從字典中刪除該商品
            if self.items[milk_name]['count'] <= 0:
                del self.items[milk_name]

    def get_total(self):
        total = 0
        for name, data in self.items.items():
            price = data['obj'].price
            count = data['count']
            total += price * count
        return total

    def clear(self):
        self.items = {}

# === 3. 定義「視窗介面」物件 (GUI) ===
class MilkOrderApp:
    def __init__(self, root):
        self.root = root
        self.root.title("牛奶訂購系統")
        self.root.geometry("600x750") # 視窗稍微拉長以容納新介面

        self.cart = ShoppingCart()
        
        self.current_dir = os.path.dirname(os.path.abspath(__file__))

        self.available_milks = [
            Milk("牛奶", 45, "牛奶.png"),
            Milk("蘋果牛奶", 50, "蘋果牛奶.png"),
            Milk("巧克力牛奶", 50, "巧克力牛奶.png"),
            Milk("草莓牛奶", 55, "草莓牛奶.png")
        ]

        self.create_widgets()

    def create_widgets(self):
        # --- 上半部：商品選擇區 ---
        tk.Label(self.root, text="--- 請選擇牛奶種類 ---", font=("Arial", 16, "bold")).pack(pady=(15, 5))

        # 這裡我們用一個 Frame 包住商品按鈕，避免畫面太長，稍微限制高度
        frame_top = tk.Frame(self.root)
        frame_top.pack(fill='x', pady=5)

        for milk in self.available_milks:
            # 載入圖片
            try:
                full_image_path = os.path.join(self.current_dir, milk.image_file)
                img = tk.PhotoImage(file=full_image_path)
                img_resized = img.subsample(3, 3)
                milk.image_obj = img_resized
            except Exception as e:
                print(f"圖片載入失敗: {e}")
                milk.image_obj = None 

            row_frame = tk.Frame(frame_top)
            row_frame.pack(fill='x', pady=3, padx=20)

            # 加入購物車按鈕
            btn_add = tk.Button(row_frame, 
                            text=f"  {milk.name}\n  ${milk.price}", 
                            image=milk.image_obj, 
                            compound="left",      
                            font=("Arial", 12),    
                            padx=10,               
                            anchor="w",           
                            command=lambda m=milk: self.add_to_cart(m))
            btn_add.pack(side="left", expand=True, fill='x')

            # 資訊按鈕
            btn_info = tk.Button(row_frame, 
                                 text="商品\n資訊", 
                                 bg="lightblue", 
                                 font=("Arial", 10),
                                 width=6, 
                                 command=lambda m=milk: self.show_product_info(m))
            btn_info.pack(side="right", fill='y', padx=(5, 0))

        # --- 下半部：購物車顯示區 (使用 Canvas 製作可捲動清單) ---
        tk.Label(self.root, text="--- 購物車清單 ---", font=("Arial", 14, "bold"), fg="darkgreen").pack(pady=(15, 5))

        # 1. 建立一個容器 Frame 來放 Canvas 和 Scrollbar
        cart_container = tk.Frame(self.root, bd=2, relief="groove")
        cart_container.pack(fill='both', expand=True, padx=20, pady=5)

        # 2. 建立 Canvas (畫布)
        self.canvas_cart = tk.Canvas(cart_container, bg="#f0f0f0")
        
        # 3. 建立捲軸
        scrollbar = tk.Scrollbar(cart_container, orient="vertical", command=self.canvas_cart.yview)
        
        # 4. 設定 Canvas 的捲動連結
        self.canvas_cart.configure(yscrollcommand=scrollbar.set)

        # 5. 排版 Canvas 和 Scrollbar
        scrollbar.pack(side="right", fill="y")
        self.canvas_cart.pack(side="left", fill="both", expand=True)

        # 6. 【關鍵】在 Canvas 裡面挖一個洞，放一個 Frame (這才是我們真正放商品列的地方)
        self.frame_cart_items = tk.Frame(self.canvas_cart, bg="#f0f0f0")
        
        # 把這個 Frame 變成 Canvas 上的一個視窗物件
        self.canvas_window = self.canvas_cart.create_window((0, 0), window=self.frame_cart_items, anchor="nw")

        # 7. 綁定事件：當 frame_cart_items 大小改變時，調整 Canvas 的捲動範圍 (Scrollregion)
        self.frame_cart_items.bind("<Configure>", self.on_frame_configure)
        # 綁定事件：當 Canvas 大小改變時，調整裡面 Frame 的寬度
        self.canvas_cart.bind("<Configure>", self.on_canvas_configure)


        # --- 底部：總金額與結帳 ---
        frame_bottom = tk.Frame(self.root, bg="white")
        frame_bottom.pack(fill='x', side='bottom')

        self.label_total = tk.Label(frame_bottom, text="總金額: $0", font=("Arial", 14, "bold"), fg="blue", bg="white")
        self.label_total.pack(pady=10)

        frame_actions = tk.Frame(frame_bottom, bg="white")
        frame_actions.pack(pady=10, fill='x')
        
        btn_checkout = tk.Button(frame_actions, text="結帳", bg="gold", font=("Arial", 12), command=self.checkout)
        btn_checkout.pack(side="left", expand=True, fill='x', padx=(20, 10))
        
        btn_clear = tk.Button(frame_actions, text="清空", bg="salmon", font=("Arial", 12), command=self.clear_cart)
        btn_clear.pack(side="right", expand=True, fill='x', padx=(10, 20))

    # --- 捲動相關設定 (新手只要照抄即可，這是固定寫法) ---
    def on_frame_configure(self, event):
        """當內容變多時，告訴 Canvas 捲動範圍變大了"""
        self.canvas_cart.configure(scrollregion=self.canvas_cart.bbox("all"))

    def on_canvas_configure(self, event):
        """當視窗拉寬時，讓裡面的內容也跟著拉寬"""
        self.canvas_cart.itemconfig(self.canvas_window, width=event.width)

    # --- 核心功能方法 ---

    def add_to_cart(self, milk):
        self.cart.add_milk(milk)
        self.refresh_cart_display()

    # 新增：給 +1 按鈕用的功能
    def increase_item(self, milk_name):
        # 因為 add_milk 需要 milk 物件，我們從購物車字典裡找出來
        if milk_name in self.cart.items:
            milk_obj = self.cart.items[milk_name]['obj']
            self.cart.add_milk(milk_obj)
            self.refresh_cart_display()

    # 新增：給 -1 按鈕用的功能
    def decrease_item(self, milk_name):
        self.cart.decrease_milk(milk_name)
        self.refresh_cart_display()

    def refresh_cart_display(self):
        """【重要】動態產生購物車內容"""
        # 1. 把購物車區域清空 (刪除所有子元件)
        for widget in self.frame_cart_items.winfo_children():
            widget.destroy()
        
        # 2. 針對購物車內每一個商品，產生一整列 (Row)
        for name, data in self.cart.items.items():
            milk_obj = data['obj']
            count = data['count']
            sub_total = milk_obj.price * count

            # 建立這一列的容器 Frame
            row = tk.Frame(self.frame_cart_items, bg="white", bd=1, relief="solid")
            row.pack(fill='x', pady=2, padx=5)

            # 品名
            tk.Label(row, text=f"{name}", font=("Arial", 11, "bold"), bg="white", width=10, anchor="w").pack(side="left", padx=5)
            
            # 單價
            tk.Label(row, text=f"${milk_obj.price}", font=("Arial", 10), bg="white", width=5).pack(side="left")

            # --- 數量控制區 ---
            # 減號按鈕 (使用 lambda 傳入名稱)
            btn_minus = tk.Button(row, text="-", font=("Arial", 10, "bold"), bg="#ffcccc", width=2,
                                  command=lambda n=name: self.decrease_item(n))
            btn_minus.pack(side="left", padx=5)

            # 數量顯示
            tk.Label(row, text=f"{count}", font=("Arial", 11, "bold"), bg="white", width=3).pack(side="left")

            # 加號按鈕
            btn_plus = tk.Button(row, text="+", font=("Arial", 10, "bold"), bg="#ccffcc", width=2,
                                 command=lambda n=name: self.increase_item(n))
            btn_plus.pack(side="left", padx=5)

            # 小計
            tk.Label(row, text=f"小計:${sub_total}", font=("Arial", 10), fg="gray", bg="white").pack(side="right", padx=10)
            
        # 更新總金額
        total = self.cart.get_total()
        self.label_total.config(text=f"總金額: ${total}")

    def clear_cart(self):
        self.cart.clear()
        self.refresh_cart_display()

    def show_product_info(self, milk):
        info_window = tk.Toplevel(self.root)
        info_window.title(f"{milk.name} - 詳細資訊")
        info_window.geometry("300x250")

        tk.Label(info_window, text=milk.name, font=("Arial", 14, "bold"), fg="darkblue").pack(pady=10)
        
        lbl_desc = tk.Label(info_window, 
                            text=milk.description, 
                            font=("Arial", 11), 
                            justify="left", 
                            wraplength=260) 
        lbl_desc.pack(pady=10, padx=20)
        tk.Button(info_window, text="關閉", command=info_window.destroy).pack(pady=10)

    def checkout(self):
        if not self.cart.items:
            messagebox.showwarning("警告", "購物車是空的！")
            return
        self.open_checkout_window()

    def open_checkout_window(self):
        self.window_checkout = tk.Toplevel(self.root)
        self.window_checkout.title("填寫訂購資料")
        self.window_checkout.geometry("350x450")

        tk.Label(self.window_checkout, text="收件人姓名:", font=("Arial", 12)).pack(pady=(20, 5))
        self.entry_name = tk.Entry(self.window_checkout, font=("Arial", 12))
        self.entry_name.pack()

        tk.Label(self.window_checkout, text="連絡電話:", font=("Arial", 12)).pack(pady=5)
        self.entry_phone = tk.Entry(self.window_checkout, font=("Arial", 12))
        self.entry_phone.pack()

        tk.Label(self.window_checkout, text="收貨地址:", font=("Arial", 12)).pack(pady=5)
        self.entry_address = tk.Entry(self.window_checkout, font=("Arial", 12), width=30)
        self.entry_address.pack()

        tk.Label(self.window_checkout, text="付款方式:", font=("Arial", 12)).pack(pady=(15, 5))
        
        self.var_payment = tk.StringVar(value="現金")
        frame_payment = tk.Frame(self.window_checkout)
        frame_payment.pack()
        
        rb1 = tk.Radiobutton(frame_payment, text="現金支付", variable=self.var_payment, value="現金", font=("Arial", 10))
        rb2 = tk.Radiobutton(frame_payment, text="信用卡", variable=self.var_payment, value="信用卡", font=("Arial", 10))
        rb1.pack(side="left", padx=10)
        rb2.pack(side="left", padx=10)

        total = self.cart.get_total()
        tk.Label(self.window_checkout, text=f"本次消費總額: ${total}", font=("Arial", 12, "bold"), fg="red").pack(pady=20)

        btn_confirm = tk.Button(self.window_checkout, text="下訂單！", bg="lightgreen", font=("Arial", 14), 
                                command=self.confirm_order)
        btn_confirm.pack(fill='x', padx=30, pady=10)

    def confirm_order(self):
        name = self.entry_name.get()
        phone = self.entry_phone.get()
        address = self.entry_address.get()
        payment = self.var_payment.get()
        total = self.cart.get_total()

        if name == "" or phone == "" or address == "":
            messagebox.showwarning("資料不完整", "請將姓名、電話與地址填寫完整")
            return

        msg = f"訂單建立成功！\n\n收件人: {name}\n電話: {phone}\n地址: {address}\n付款方式: {payment}\n總金額: ${total}"
        messagebox.showinfo("感謝您的購買", msg)

        self.window_checkout.destroy()
        self.clear_cart()

if __name__ == "__main__":
    root = tk.Tk()
    app = MilkOrderApp(root)
    root.mainloop()