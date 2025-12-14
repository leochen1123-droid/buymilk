# -*- coding: utf-8 -*-
import tkinter as tk
from tkinter import messagebox

# === 1. 定義「牛奶」物件 (Product) ===
class Milk:
    def __init__(self, name, price, image_file):
        self.name = name
        self.price = price
        self.image_file = image_file
        self.image_obj = None 
        # 新增：商品詳細說明 (所有牛奶共用相同的描述)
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
        self.items = []

    def add_milk(self, milk):
        self.items.append(milk)

    def get_total(self):
        return sum(item.price for item in self.items)

    def clear(self):
        self.items = []

# === 3. 定義「視窗介面」物件 (GUI) ===
class MilkOrderApp:
    def __init__(self, root):
        self.root = root
        self.root.title("牛奶訂購系統")
        self.root.geometry("520x680") # 稍微加寬一點點

        self.cart = ShoppingCart()

        # 商品設定
        self.available_milks = [
            Milk("牛奶", 45, "牛奶.png"),
            Milk("蘋果牛奶", 50, "蘋果牛奶.png"),
            Milk("巧克力牛奶", 50, "巧克力牛奶.png"),
            Milk("草莓牛奶", 55, "草莓牛奶.png")
        ]

        self.create_widgets()

    def create_widgets(self):
        # 標題
        tk.Label(self.root, text="--- 請選擇牛奶種類 ---", font=("Arial", 16, "bold")).pack(pady=(20, 10))

        # 商品列表區 (使用 Canvas 加上 Scrollbar 雖然更好，但為了簡單我們先用 Frame)
        frame_products = tk.Frame(self.root)
        frame_products.pack(pady=5, fill='x') # fill='x' 讓它跟視窗一樣寬

        for milk in self.available_milks:
            # 圖片處理
            try:
                img = tk.PhotoImage(file=milk.image_file)
                img_resized = img.subsample(3, 3)
                milk.image_obj = img_resized
            except Exception as e:
                print(f"圖片載入失敗 {milk.image_file}: {e}")
                milk.image_obj = None 

            # --- 修改排版 ---
            # 每一種商品都用一個獨立的 Frame (列) 來裝
            row_frame = tk.Frame(frame_products)
            row_frame.pack(fill='x', pady=5, padx=20) # 這一列要佔滿橫向空間

            # 1. 左邊：加入購物車按鈕 (佔據大部分空間)
            btn_add = tk.Button(row_frame, 
                            text=f"  {milk.name}\n  ${milk.price}", 
                            image=milk.image_obj, 
                            compound="left",      
                            font=("Arial", 12),    
                            padx=10,               
                            anchor="w",           
                            command=lambda m=milk: self.add_to_cart(m))
            # side="left" 靠左, expand=True 佔據剩餘空間, fill='x' 拉長填滿
            btn_add.pack(side="left", expand=True, fill='x')

            # 2. 右邊：資訊按鈕 (固定寬度)
            btn_info = tk.Button(row_frame, 
                                 text="商品\n資訊", 
                                 bg="lightblue", 
                                 font=("Arial", 10),
                                 width=6, # 設定按鈕寬度
                                 command=lambda m=milk: self.show_product_info(m))
            # side="right" 靠右, fill='y' 讓高度跟左邊按鈕一樣高
            btn_info.pack(side="right", fill='y', padx=(5, 0))

        # 購物車區
        tk.Label(self.root, text="--- 購物車 ---", font=("Arial", 12)).pack(pady=(20, 5))
        self.cart_listbox = tk.Listbox(self.root, width=50, height=8, font=("Arial", 10))
        self.cart_listbox.pack()

        # 總金額
        self.label_total = tk.Label(self.root, text="總金額: $0", font=("Arial", 14, "bold"), fg="blue")
        self.label_total.pack(pady=15)

        # 操作按鈕
        frame_actions = tk.Frame(self.root)
        frame_actions.pack(pady=10, fill='x')
        
        btn_checkout = tk.Button(frame_actions, text="結帳", bg="gold", font=("Arial", 12), command=self.checkout)
        btn_checkout.pack(side="left", expand=True, fill='x', padx=(20, 10))
        
        btn_clear = tk.Button(frame_actions, text="清空", bg="salmon", font=("Arial", 12), command=self.clear_cart)
        btn_clear.pack(side="right", expand=True, fill='x', padx=(10, 20))

    # --- 功能方法 ---
    def add_to_cart(self, milk):
        self.cart.add_milk(milk)
        self.cart_listbox.insert(tk.END, f"{milk.name} - ${milk.price}")
        self.update_total_display()
        self.cart_listbox.see(tk.END)

    def update_total_display(self):
        self.label_total.config(text=f"總金額: ${self.cart.get_total()}")

    def clear_cart(self):
        self.cart.clear()
        self.cart_listbox.delete(0, tk.END)
        self.update_total_display()

    def show_product_info(self, milk):
        """顯示商品詳細資訊的彈出視窗"""
        info_window = tk.Toplevel(self.root)
        info_window.title(f"{milk.name} - 詳細資訊")
        info_window.geometry("300x250")

        # 顯示標題
        tk.Label(info_window, text=milk.name, font=("Arial", 14, "bold"), fg="darkblue").pack(pady=10)
        
        # 顯示描述內容 (使用 Message 元件或 wraplength 讓文字自動換行)
        lbl_desc = tk.Label(info_window, 
                            text=milk.description, 
                            font=("Arial", 11), 
                            justify="left", # 文字靠左對齊
                            wraplength=260) # 超過 260 像素就換行
        lbl_desc.pack(pady=10, padx=20)

        # 關閉按鈕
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