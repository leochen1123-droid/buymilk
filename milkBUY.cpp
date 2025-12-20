///////////////////////////////////////////////////////////////////////////
// C++ code generated with wxFormBuilder (version 4.2.1-0-g80c4cb6)
// http://www.wxformbuilder.org/
//
// PLEASE DO *NOT* EDIT THIS FILE!
///////////////////////////////////////////////////////////////////////////

#include "milkBUY.h"
#include <wx/msgdlg.h>

///////////////////////////////////////////////////////////////////////////

Main::Main( wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style, const wxString& name ) : wxFrame( parent, id, wxT("牛奶訂購系統"), pos, size, style, name)
{
	this->SetSizeHints( wxDefaultSize, wxDefaultSize );

	wxBoxSizer* mainBox;
	mainBox = new wxBoxSizer( wxHORIZONTAL );

	mainBox->SetMinSize( wxSize( -1,1 ) );
	milkPanel = new wxPanel( this, wxID_ANY, wxDefaultPosition, wxSize( -1,-1 ), wxTAB_TRAVERSAL );
	wxGridSizer* milkGrid;
	milkGrid = new wxGridSizer( 5, 2, 0, 0 );

	milk = new wxStaticBitmap( milkPanel, wxID_ANY, wxBitmap( wxT("牛奶.png"), wxBITMAP_TYPE_ANY ), wxDefaultPosition, wxSize( 100,100 ), 0 );
	milkGrid->Add( milk, 0, wxALIGN_CENTER_HORIZONTAL|wxALL, 5 );

	chocolateMilk = new wxStaticBitmap( milkPanel, wxID_ANY, wxBitmap( wxT("巧克力牛奶.png"), wxBITMAP_TYPE_ANY ), wxDefaultPosition, wxSize( 100,100 ), 0 );
	milkGrid->Add( chocolateMilk, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );

	strawberryMilk = new wxStaticBitmap( milkPanel, wxID_ANY, wxBitmap( wxT("草莓牛奶.png"), wxBITMAP_TYPE_ANY ), wxDefaultPosition, wxDefaultSize, 0 );
	milkGrid->Add( strawberryMilk, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );

	bananaMilk = new wxStaticBitmap( milkPanel, wxID_ANY, wxBitmap( wxT("香蕉牛奶.png"), wxBITMAP_TYPE_ANY ), wxDefaultPosition, wxDefaultSize, 0 );
	milkGrid->Add( bananaMilk, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );

	honeyMilk = new wxStaticBitmap( milkPanel, wxID_ANY, wxBitmap( wxT("蜂蜜牛奶.png"), wxBITMAP_TYPE_ANY ), wxDefaultPosition, wxDefaultSize, 0 );
	milkGrid->Add( honeyMilk, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );

	vanillaMilk = new wxStaticBitmap( milkPanel, wxID_ANY, wxBitmap( wxT("香草牛奶.png"), wxBITMAP_TYPE_ANY ), wxDefaultPosition, wxDefaultSize, 0 );
	milkGrid->Add( vanillaMilk, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );

	caramelMilk = new wxStaticBitmap( milkPanel, wxID_ANY, wxBitmap( wxT("焦糖牛奶.png"), wxBITMAP_TYPE_ANY ), wxDefaultPosition, wxDefaultSize, 0 );
	milkGrid->Add( caramelMilk, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );

	watermelonMilk = new wxStaticBitmap( milkPanel, wxID_ANY, wxBitmap( wxT("西瓜牛奶.png"), wxBITMAP_TYPE_ANY ), wxDefaultPosition, wxDefaultSize, 0 );
	milkGrid->Add( watermelonMilk, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );

	appleMilk = new wxStaticBitmap( milkPanel, wxID_ANY, wxBitmap( wxT("蘋果牛奶.png"), wxBITMAP_TYPE_ANY ), wxDefaultPosition, wxDefaultSize, 0 );
	milkGrid->Add( appleMilk, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );

	papayaMilk = new wxStaticBitmap( milkPanel, wxID_ANY, wxBitmap( wxT("木瓜牛奶.png"), wxBITMAP_TYPE_ANY ), wxDefaultPosition, wxDefaultSize, 0 );
	milkGrid->Add( papayaMilk, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );


	milkPanel->SetSizer( milkGrid );
	milkPanel->Layout();
	milkGrid->Fit( milkPanel );
	mainBox->Add( milkPanel, 0, wxALL, 5 );

	desPanel = new wxPanel( this, wxID_ANY, wxDefaultPosition, wxDefaultSize, wxTAB_TRAVERSAL );
	wxGridSizer* desGrid;
	desGrid = new wxGridSizer( 2, 1, 0, 0 );

	wxGridSizer* gSizer9;
	gSizer9 = new wxGridSizer( 2, 1, 0, 0 );

	wxGridSizer* gSizer10;
	gSizer10 = new wxGridSizer( 2, 2, 0, 0 );

    m_staticText69 = new wxStaticText( desPanel, wxID_ANY, wxT("商品名稱: "), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText69->Wrap( -1 );
	m_staticText69->SetFont( wxFont( 26, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_BOLD, false, wxT("新細明體") ) );

	gSizer10->Add( m_staticText69, 0, wxALL, 5 );

    m_staticText70 = new wxStaticText( desPanel, wxID_ANY, wxT("MyLabel"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText70->Wrap( -1 );
	m_staticText70->SetFont( wxFont( 26, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_BOLD, false, wxT("新細明體") ) );

	gSizer10->Add( m_staticText70, 0, wxALL, 5 );

    m_staticText71 = new wxStaticText( desPanel, wxID_ANY, wxT("價格: "), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText71->Wrap( -1 );
	m_staticText71->SetFont( wxFont( 26, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_BOLD, false, wxT("新細明體") ) );

	gSizer10->Add( m_staticText71, 0, wxALL, 5 );

    m_staticText72 = new wxStaticText( desPanel, wxID_ANY, wxT("MyLabel"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText72->Wrap( -1 );
	m_staticText72->SetFont( wxFont( 26, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_BOLD, false, wxT("新細明體") ) );

	gSizer10->Add( m_staticText72, 0, wxALL, 5 );


	gSizer9->Add( gSizer10, 0, wxEXPAND, 5 );

    m_staticText1 = new wxStaticText( desPanel, wxID_ANY, wxT("產地: 台灣\n容量: 600毫升\n保存天數: 13天\n保存方式: 需要冷藏7度C以下\n保存期間係指未開封前在7度C以下可保存天數\n開封後請儘快使用以確保品質"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText1->Wrap( -1 );
	m_staticText1->SetFont( wxFont( 16, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體") ) );

	gSizer9->Add( m_staticText1, 0, wxALL|wxEXPAND, 5 );


	desGrid->Add( gSizer9, 0, 0, 5 );

	wxGridSizer* gSizer1;
	gSizer1 = new wxGridSizer( 2, 4, 0, 0 );

    m_button1 = new wxButton( desPanel, wxID_ANY, wxT("-1"), wxDefaultPosition, wxDefaultSize, 0 );
	m_button1->SetFont( wxFont( 26, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_BOLD, false, wxT("新細明體") ) );

	gSizer1->Add( m_button1, 0, wxALL|wxEXPAND, 5 );

	wxGridSizer* gSizer2;
	gSizer2 = new wxGridSizer( 2, 1, 0, 0 );

    m_staticText2 = new wxStaticText( desPanel, wxID_ANY, wxT("顯示數量"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText2->Wrap( -1 );
	m_staticText2->SetFont( wxFont( 26, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_BOLD, false, wxT("新細明體") ) );

    gSizer2->Add( m_staticText2, 0, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5 );

    m_staticText3 = new wxStaticText( desPanel, wxID_ANY, wxT("顯示總金額"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText3->Wrap( -1 );
	m_staticText3->SetFont( wxFont( 26, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_BOLD, false, wxT("新細明體") ) );

    gSizer2->Add( m_staticText3, 0, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5 );


	gSizer1->Add( gSizer2, 1, wxEXPAND, 5 );

    m_button2 = new wxButton( desPanel, wxID_ANY, wxT("+1"), wxDefaultPosition, wxDefaultSize, 0 );
	m_button2->SetFont( wxFont( 26, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_BOLD, false, wxT("新細明體") ) );

	gSizer1->Add( m_button2, 0, wxALL|wxEXPAND, 5 );

    m_button3 = new wxButton( desPanel, wxID_ANY, wxT("加入購物車"), wxDefaultPosition, wxDefaultSize, 0 );
	m_button3->SetFont( wxFont( 26, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_BOLD, false, wxT("新細明體") ) );

	gSizer1->Add( m_button3, 0, wxALL|wxEXPAND, 5 );

    m_button4 = new wxButton( desPanel, wxID_ANY, wxT("查看購物車/結帳"), wxDefaultPosition, wxDefaultSize, 0 );
	m_button4->SetFont( wxFont( 20, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_BOLD, false, wxT("新細明體") ) );

	gSizer1->Add( m_button4, 0, wxALL|wxEXPAND, 5 );


	desGrid->Add( gSizer1, 1, wxEXPAND, 5 );


	desPanel->SetSizer( desGrid );
	desPanel->Layout();
	desGrid->Fit( desPanel );
	// start hidden
	desPanel->Hide();
	mainBox->Add( desPanel, 1, wxEXPAND | wxALL, 5 );

	// bind click events for milk images to show description panel
	milk->Bind(wxEVT_LEFT_DOWN, &Main::OnMilkClick, this);
	chocolateMilk->Bind(wxEVT_LEFT_DOWN, &Main::OnMilkClick, this);
	strawberryMilk->Bind(wxEVT_LEFT_DOWN, &Main::OnMilkClick, this);
	bananaMilk->Bind(wxEVT_LEFT_DOWN, &Main::OnMilkClick, this);
	honeyMilk->Bind(wxEVT_LEFT_DOWN, &Main::OnMilkClick, this);
	vanillaMilk->Bind(wxEVT_LEFT_DOWN, &Main::OnMilkClick, this);
	caramelMilk->Bind(wxEVT_LEFT_DOWN, &Main::OnMilkClick, this);
	watermelonMilk->Bind(wxEVT_LEFT_DOWN, &Main::OnMilkClick, this);
	appleMilk->Bind(wxEVT_LEFT_DOWN, &Main::OnMilkClick, this);
	papayaMilk->Bind(wxEVT_LEFT_DOWN, &Main::OnMilkClick, this);

	// bind view cart button
	m_button4->Bind(wxEVT_BUTTON, &Main::OnViewCart, this);

	// bind quantity and cart buttons
	m_button2->Bind(wxEVT_BUTTON, &Main::OnIncrease, this);
	m_button1->Bind(wxEVT_BUTTON, &Main::OnDecrease, this);
	m_button3->Bind(wxEVT_BUTTON, &Main::OnAddToCart, this);


	this->SetSizer( mainBox );
	this->Layout();

	this->Centre( wxBOTH );
}

void Main::ReplaceCart(const std::vector<CartItem>& newCart)
{
    cart = newCart;
}

Main::~Main()
{
}

void Main::OnViewCart(wxCommandEvent& event)
{
    Cart_Checkout* cartWin = new Cart_Checkout(this, wxID_ANY, wxT("購物車"));
    cartWin->SetCart(cart);
    cartWin->Show();
}

void Main::OnIncrease(wxCommandEvent& event)
{
    currentQuantity += 1;
    if (m_staticText2) m_staticText2->SetLabel(wxString::Format(wxT("%d"), currentQuantity));
    if (m_staticText3) m_staticText3->SetLabel(wxString::Format(wxT("NT$%d"), currentQuantity * currentPrice));
}

void Main::OnDecrease(wxCommandEvent& event)
{
    if (currentQuantity > 0) currentQuantity -= 1;
    if (m_staticText2) m_staticText2->SetLabel(wxString::Format(wxT("%d"), currentQuantity));
    if (m_staticText3) m_staticText3->SetLabel(wxString::Format(wxT("NT$%d"), currentQuantity * currentPrice));
}

void Main::OnAddToCart(wxCommandEvent& event)
{
    if (currentQuantity > 0 && !currentName.IsEmpty()) {
        bool found = false;
        for (auto &it : cart) {
            if (it.name == currentName) { it.qty += currentQuantity; found = true; break; }
        }
        if (!found) cart.push_back({ currentName, currentPrice, currentQuantity });
    }

    // reset current selection counters
    currentQuantity = 0;
    if (m_staticText2) m_staticText2->SetLabel(wxT("0"));
    if (m_staticText3) m_staticText3->SetLabel(wxT("NT$0"));
}

Cart_Checkout::Cart_Checkout( wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style ) : wxFrame( parent, id, title, pos, size, style )
{
	this->SetSizeHints( wxDefaultSize, wxDefaultSize );

	wxBoxSizer* checkoutBox;
	checkoutBox = new wxBoxSizer( wxVERTICAL );

    // dynamic cart list panel (above the static panels)
    cartListPanel = new wxPanel(this, wxID_ANY);
    cartListSizer = new wxBoxSizer(wxVERTICAL);
    cartListPanel->SetSizer(cartListSizer);
    checkoutBox->Insert(0, cartListPanel, 0, wxEXPAND | wxALL, 5);

	m_staticline3 = new wxStaticLine( this, wxID_ANY, wxDefaultPosition, wxDefaultSize, wxLI_HORIZONTAL );
	checkoutBox->Add( m_staticline3, 0, wxEXPAND | wxALL, 5 );

    m_staticText25 = new wxStaticText( this, wxID_ANY, wxT("收件人姓名"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText25->Wrap( -1 );
	checkoutBox->Add( m_staticText25, 0, wxALL, 5 );

	m_textCtrl2 = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	checkoutBox->Add( m_textCtrl2, 0, wxALL, 5 );

    m_staticText26 = new wxStaticText( this, wxID_ANY, wxT("連絡電話"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText26->Wrap( -1 );
	checkoutBox->Add( m_staticText26, 0, wxALL, 5 );

	m_textCtrl6 = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	checkoutBox->Add( m_textCtrl6, 0, wxALL, 5 );

    m_staticText27 = new wxStaticText( this, wxID_ANY, wxT("收貨地址"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText27->Wrap( -1 );
	checkoutBox->Add( m_staticText27, 0, wxALL, 5 );

	m_textCtrl4 = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	checkoutBox->Add( m_textCtrl4, 0, wxALL, 5 );

    m_staticText28 = new wxStaticText( this, wxID_ANY, wxT("付款方式"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText28->Wrap( -1 );
	checkoutBox->Add( m_staticText28, 0, wxALL, 5 );

    wxString m_choice1Choices[] = { wxT("信用卡"), wxT("現金") };
	int m_choice1NChoices = sizeof( m_choice1Choices ) / sizeof( wxString );
	m_choice1 = new wxChoice( this, wxID_ANY, wxDefaultPosition, wxDefaultSize, m_choice1NChoices, m_choice1Choices, 0 );
	m_choice1->SetSelection( 0 );
	checkoutBox->Add( m_choice1, 0, wxALL, 5 );

	m_staticline1 = new wxStaticLine( this, wxID_ANY, wxDefaultPosition, wxDefaultSize, wxLI_HORIZONTAL );
	m_staticline1->SetFont( wxFont( 12, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體") ) );

	checkoutBox->Add( m_staticline1, 0, wxEXPAND | wxALL, 5 );

    m_button24 = new wxButton( this, wxID_ANY, wxT("下訂單！"), wxDefaultPosition, wxDefaultSize, 0 );
    // don't combine wxEXPAND with alignment flags in a box sizer
    checkoutBox->Add( m_button24, 0, wxALL|wxEXPAND, 5 );

    // total label
    m_totalLabel = new wxStaticText(this, wxID_ANY, wxT("總計: NT$0"));
    m_totalLabel->Wrap(-1);
    checkoutBox->Add(m_totalLabel, 0, wxALL|wxALIGN_RIGHT, 5);

    // bind place order button
    m_button24->Bind(wxEVT_BUTTON, &Cart_Checkout::OnPlaceOrder, this);


	this->SetSizer( checkoutBox );
	this->Layout();

	this->Centre( wxBOTH );
}

Cart_Checkout::~Cart_Checkout()
{
}

void Cart_Checkout::SetCart(const std::vector<CartItem>& items)
{
    // copy and merge items by name
    this->items.clear();
    for (const auto& it : items) {
        bool found = false;
        for (auto &e : this->items) {
            if (e.name == it.name) { e.qty += it.qty; found = true; break; }
        }
        if (!found) this->items.push_back(it);
    }

    // Refresh dynamic cart UI
    RefreshCartUI();
}

void Cart_Checkout::RefreshLabels()
{
    // ensure all labels reflect the items vector (already set in SetCart)
    // This is a placeholder in case additional UI updates are needed.
}

static void ClearSizer(wxSizer* s)
{
    if (!s) return;
    wxWindowList children = s->GetContainingWindow() ? s->GetContainingWindow()->GetChildren() : wxWindowList();
    s->Clear(true);
}

void Cart_Checkout::RefreshCartUI()
{
    if (!cartListSizer) return;

    // remove old rows
    cartListSizer->Clear(true);

    // header
    wxBoxSizer* header = new wxBoxSizer(wxHORIZONTAL);
    header->Add(new wxStaticText(cartListPanel, wxID_ANY, wxT("商品")), 3, wxALL|wxALIGN_CENTER_VERTICAL, 5);
    header->Add(new wxStaticText(cartListPanel, wxID_ANY, wxT("數量")), 1, wxALL|wxALIGN_CENTER_VERTICAL, 5);
    header->Add(new wxStaticText(cartListPanel, wxID_ANY, wxT("單價")), 1, wxALL|wxALIGN_CENTER_VERTICAL, 5);
    header->Add(new wxStaticText(cartListPanel, wxID_ANY, wxT("小計")), 1, wxALL|wxALIGN_CENTER_VERTICAL, 5);
    cartListSizer->Add(header, 0, wxEXPAND);

    // rows
    for (size_t i = 0; i < items.size(); ++i) {
        auto& it = items[i];
        wxBoxSizer* row = new wxBoxSizer(wxHORIZONTAL);
        row->Add(new wxStaticText(cartListPanel, wxID_ANY, it.name), 3, wxALL|wxALIGN_CENTER_VERTICAL, 5);

        // quantity control
        wxBoxSizer* qbox = new wxBoxSizer(wxHORIZONTAL);
        wxButton* dec = new wxButton(cartListPanel, wxID_ANY, wxT("-"), wxDefaultPosition, wxSize(30,25));
        wxStaticText* qtyLabel = new wxStaticText(cartListPanel, wxID_ANY, wxString::Format(wxT("%d"), it.qty));
        wxButton* inc = new wxButton(cartListPanel, wxID_ANY, wxT("+"), wxDefaultPosition, wxSize(30,25));
        qbox->Add(dec, 0, wxALL, 2);
        qbox->Add(qtyLabel, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
        qbox->Add(inc, 0, wxALL, 2);
        row->Add(qbox, 1, wxALIGN_CENTER_VERTICAL);

        // price and subtotal
        wxStaticText* priceLabel = new wxStaticText(cartListPanel, wxID_ANY, wxString::Format(wxT("NT$%d"), it.price));
        row->Add(priceLabel, 1, wxALL|wxALIGN_CENTER_VERTICAL, 5);
        wxStaticText* subtotal = new wxStaticText(cartListPanel, wxID_ANY, wxString::Format(wxT("NT$%d"), it.price * it.qty));
        row->Add(subtotal, 1, wxALL|wxALIGN_CENTER_VERTICAL, 5);

        // bind events: capture index and labels
        dec->Bind(wxEVT_BUTTON, [this, i, qtyLabel, subtotal](wxCommandEvent&){
            if (!(this->items.size()>i)) return;
            if (this->items[i].qty <= 0) return;

            if (this->items[i].qty == 1) {
                // confirm removal
                wxMessageDialog dlg(this, wxT("確定要移除此項目嗎？"), wxT("確認移除"), wxYES_NO | wxNO_DEFAULT | wxICON_QUESTION);
                if (dlg.ShowModal() == wxID_YES) {
                    this->items.erase(this->items.begin() + i);
                    this->RefreshCartUI();
                }
                // if user cancels, do nothing
            } else {
                this->items[i].qty--;
                qtyLabel->SetLabel(wxString::Format(wxT("%d"), this->items[i].qty));
                subtotal->SetLabel(wxString::Format(wxT("NT$%d"), this->items[i].qty * this->items[i].price));
                int total=0; for (auto &it:this->items) total+=it.price*it.qty; if (m_totalLabel) m_totalLabel->SetLabel(wxString::Format(wxT("總計: NT$%d"), total));
            }
        });
        inc->Bind(wxEVT_BUTTON, [this, i, qtyLabel, subtotal](wxCommandEvent&){ if (this->items.size()>i) { this->items[i].qty++; qtyLabel->SetLabel(wxString::Format(wxT("%d"), this->items[i].qty)); subtotal->SetLabel(wxString::Format(wxT("NT$%d"), this->items[i].qty * this->items[i].price)); int total=0; for (auto &it:this->items) total+=it.price*it.qty; if (m_totalLabel) m_totalLabel->SetLabel(wxString::Format(wxT("總計: NT$%d"), total)); } });

        cartListSizer->Add(row, 0, wxEXPAND);
    }

    // compute total
    int total = 0;
    for (const auto &it : items) total += it.price * it.qty;
    if (m_totalLabel) m_totalLabel->SetLabel(wxString::Format(wxT("總計: NT$%d"), total));

    cartListPanel->Layout();
    this->Layout();
}

// Implementations for increment/decrement handlers: adjust items vector and labels
void Cart_Checkout::OnDec1(wxCommandEvent&){ if (!items.empty()) { if (items[0].qty>0) items[0].qty--; SetCart(items); } }
void Cart_Checkout::OnInc1(wxCommandEvent&){ if (!items.empty()) { items[0].qty++; SetCart(items); } }
void Cart_Checkout::OnDec2(wxCommandEvent&){ if (items.size()>1) { if (items[1].qty>0) items[1].qty--; SetCart(items); } }
void Cart_Checkout::OnInc2(wxCommandEvent&){ if (items.size()>1) { items[1].qty++; SetCart(items); } }
void Cart_Checkout::OnDec3(wxCommandEvent&){ if (items.size()>2) { if (items[2].qty>0) items[2].qty--; SetCart(items); } }
void Cart_Checkout::OnInc3(wxCommandEvent&){ if (items.size()>2) { items[2].qty++; SetCart(items); } }
void Cart_Checkout::OnDec4(wxCommandEvent&){ if (items.size()>3) { if (items[3].qty>0) items[3].qty--; SetCart(items); } }
void Cart_Checkout::OnInc4(wxCommandEvent&){ if (items.size()>3) { items[3].qty++; SetCart(items); } }
void Cart_Checkout::OnDec5(wxCommandEvent&){ if (items.size()>4) { if (items[4].qty>0) items[4].qty--; SetCart(items); } }
void Cart_Checkout::OnInc5(wxCommandEvent&){ if (items.size()>4) { items[4].qty++; SetCart(items); } }
void Cart_Checkout::OnDec6(wxCommandEvent&){ if (items.size()>5) { if (items[5].qty>0) items[5].qty--; SetCart(items); } }
void Cart_Checkout::OnInc6(wxCommandEvent&){ if (items.size()>5) { items[5].qty++; SetCart(items); } }
void Cart_Checkout::OnDec7(wxCommandEvent&){ if (items.size()>6) { if (items[6].qty>0) items[6].qty--; SetCart(items); } }
void Cart_Checkout::OnInc7(wxCommandEvent&){ if (items.size()>6) { items[6].qty++; SetCart(items); } }
void Cart_Checkout::OnDec8(wxCommandEvent&){ if (items.size()>7) { if (items[7].qty>0) items[7].qty--; SetCart(items); } }
void Cart_Checkout::OnInc8(wxCommandEvent&){ if (items.size()>7) { items[7].qty++; SetCart(items); } }
void Cart_Checkout::OnDec9(wxCommandEvent&){ if (items.size()>8) { if (items[8].qty>0) items[8].qty--; SetCart(items); } }
void Cart_Checkout::OnInc9(wxCommandEvent&){ if (items.size()>8) { items[8].qty++; SetCart(items); } }
void Cart_Checkout::OnDec10(wxCommandEvent&){ if (items.size()>9) { if (items[9].qty>0) items[9].qty--; SetCart(items); } }
void Cart_Checkout::OnInc10(wxCommandEvent&){ if (items.size()>9) { items[9].qty++; SetCart(items); } }

Info::Info( wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style ) : wxFrame( parent, id, title, pos, size, style )
{
	this->SetSizeHints( wxDefaultSize, wxDefaultSize );

	wxBoxSizer* bSizer4;
	bSizer4 = new wxBoxSizer( wxVERTICAL );

	m_staticText29 = new wxStaticText( this, wxID_ANY, _("訂單建立成功"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText29->Wrap( -1 );
	m_staticText29->SetFont( wxFont( 20, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_BOLD, false, wxT("新細明體") ) );

	bSizer4->Add( m_staticText29, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );

	wxGridSizer* gSizer6;
	gSizer6 = new wxGridSizer( 5, 2, 0, 0 );

	m_staticText30 = new wxStaticText( this, wxID_ANY, _("收件人: "), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText30->Wrap( -1 );
	m_staticText30->SetFont( wxFont( 14, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_BOLD, false, wxT("新細明體") ) );

	gSizer6->Add( m_staticText30, 0, wxALL, 5 );

	m_staticText31 = new wxStaticText( this, wxID_ANY, _("姓名"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText31->Wrap( -1 );
	m_staticText31->SetFont( wxFont( 14, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_BOLD, false, wxT("新細明體") ) );

	gSizer6->Add( m_staticText31, 0, wxALL, 5 );

	m_staticText32 = new wxStaticText( this, wxID_ANY, _("地址: "), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText32->Wrap( -1 );
	m_staticText32->SetFont( wxFont( 14, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_BOLD, false, wxT("新細明體") ) );

	gSizer6->Add( m_staticText32, 0, wxALL, 5 );

	m_staticText33 = new wxStaticText( this, wxID_ANY, _("空白"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText33->Wrap( -1 );
	m_staticText33->SetFont( wxFont( 14, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_BOLD, false, wxT("新細明體") ) );

	gSizer6->Add( m_staticText33, 0, wxALL, 5 );

	m_staticText34 = new wxStaticText( this, wxID_ANY, _("電話: "), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText34->Wrap( -1 );
	m_staticText34->SetFont( wxFont( 14, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_BOLD, false, wxT("新細明體") ) );

	gSizer6->Add( m_staticText34, 0, wxALL, 5 );

	m_staticText35 = new wxStaticText( this, wxID_ANY, _("數字"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText35->Wrap( -1 );
	m_staticText35->SetFont( wxFont( 14, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_BOLD, false, wxT("新細明體") ) );

	gSizer6->Add( m_staticText35, 0, wxALL, 5 );

	m_staticText36 = new wxStaticText( this, wxID_ANY, _("付款方式: "), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText36->Wrap( -1 );
	m_staticText36->SetFont( wxFont( 14, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_BOLD, false, wxT("新細明體") ) );

	gSizer6->Add( m_staticText36, 0, wxALL, 5 );

	m_staticText37 = new wxStaticText( this, wxID_ANY, _("方式"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText37->Wrap( -1 );
	m_staticText37->SetFont( wxFont( 14, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_BOLD, false, wxT("新細明體") ) );

	gSizer6->Add( m_staticText37, 0, wxALL, 5 );

	m_staticText38 = new wxStaticText( this, wxID_ANY, _("總金額: "), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText38->Wrap( -1 );
	m_staticText38->SetFont( wxFont( 14, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_BOLD, false, wxT("新細明體") ) );

	gSizer6->Add( m_staticText38, 0, wxALL, 5 );

	m_staticText39 = new wxStaticText( this, wxID_ANY, _("金額"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText39->Wrap( -1 );
	m_staticText39->SetFont( wxFont( 14, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_BOLD, false, wxT("新細明體") ) );

	gSizer6->Add( m_staticText39, 0, wxALL, 5 );


	bSizer4->Add( gSizer6, 1, 0, 5 );


	this->SetSizer( bSizer4 );
	this->Layout();

	this->Centre( wxBOTH );
}

Info::~Info()
{
}

void Info::SetOrderInfo(const wxString& name, const wxString& address, const wxString& phone, const wxString& payment, int total)
{
    if (m_staticText31) m_staticText31->SetLabel(name);
    if (m_staticText33) m_staticText33->SetLabel(address);
    if (m_staticText35) m_staticText35->SetLabel(phone);
    if (m_staticText37) m_staticText37->SetLabel(payment);
    if (m_staticText39) m_staticText39->SetLabel(wxString::Format(wxT("NT$%d"), total));
}

void Cart_Checkout::OnPlaceOrder(wxCommandEvent& event)
{
    // prevent placing order when cart is empty
    if (items.empty()) {
        wxMessageDialog dlg(this, wxT("購物車沒有商品，無法下單。"), wxT("購物車為空"), wxOK | wxICON_INFORMATION);
        dlg.ShowModal();
        return;
    }
    // gather info from checkout controls and total
    wxString name;
    if (m_textCtrl2) name = m_textCtrl2->GetValue(); else name = wxEmptyString;
    wxString phone;
    if (m_textCtrl6) phone = m_textCtrl6->GetValue(); else phone = wxEmptyString;
    wxString address;
    if (m_textCtrl4) address = m_textCtrl4->GetValue(); else address = wxEmptyString;
    wxString payment;
    if (m_choice1) payment = m_choice1->GetStringSelection(); else payment = wxEmptyString;
    // validate required fields
    if (name.IsEmpty() || phone.IsEmpty() || address.IsEmpty()) {
        wxMessageDialog errDlg(this, wxT("請填寫收件人姓名、連絡電話與收貨地址。"), wxT("欄位未填寫"), wxOK | wxICON_WARNING);
        errDlg.ShowModal();
        return;
    }

    int total = 0;
    for (const auto &it : items) total += it.price * it.qty;

    // Determine the Main parent (if any) so we can update/clear its cart and ensure the info window remains after closing this window.
    Main* parentMain = dynamic_cast<Main*>(this->GetParent());

    // Show order info using Main as parent if available so Info is not destroyed together with this cart window.
    Info* info = new Info(parentMain ? static_cast<wxWindow*>(parentMain) : static_cast<wxWindow*>(this));
    info->SetOrderInfo(name, address, phone, payment, total);
    info->Show();

    // Clear cart in parent Main (if present) to avoid previous quantities remaining.
    if (parentMain) {
        parentMain->ReplaceCart(std::vector<CartItem>()); // set empty cart in main
    }

    // Clear local cart items and refresh UI to reflect empty cart before closing.
    this->items.clear();
    this->RefreshCartUI();

    // Close the cart window.
    this->Destroy();
}


// event handler implementation
void Main::OnMilkClick(wxMouseEvent& event)
{
    // determine which control sent the event
    wxWindow* src = dynamic_cast<wxWindow*>(event.GetEventObject());
    if (!src) return;

    wxString name;
    wxString price;

    if (src == milk) { name = wxT("原味牛奶"); price = wxT("NT$30"); currentPrice = 30; }
    else if (src == chocolateMilk) { name = wxT("巧克力牛奶"); price = wxT("NT$35"); currentPrice = 35; }
    else if (src == strawberryMilk) { name = wxT("草莓牛奶"); price = wxT("NT$35"); currentPrice = 35; }
    else if (src == bananaMilk) { name = wxT("香蕉牛奶"); price = wxT("NT$33"); currentPrice = 33; }
    else if (src == honeyMilk) { name = wxT("蜂蜜牛奶"); price = wxT("NT$32"); currentPrice = 32; }
    else if (src == vanillaMilk) { name = wxT("香草牛奶"); price = wxT("NT$34"); currentPrice = 34; }
    else if (src == caramelMilk) { name = wxT("焦糖牛奶"); price = wxT("NT$36"); currentPrice = 36; }
    else if (src == watermelonMilk) { name = wxT("西瓜牛奶"); price = wxT("NT$33"); currentPrice = 33; }
    else if (src == appleMilk) { name = wxT("蘋果牛奶"); price = wxT("NT$33"); currentPrice = 33; }
    else if (src == papayaMilk) { name = wxT("木瓜牛奶"); price = wxT("NT$33"); currentPrice = 33; }
    else { name = wxT("商品"); price = wxT("NT$0"); currentPrice = 0; }

    // update labels
    if (m_staticText70) m_staticText70->SetLabel(name);
    if (m_staticText72) m_staticText72->SetLabel(price);

    // set current name and reset quantity display for new selection
    currentName = name;
    currentQuantity = 0;
    if (m_staticText2) m_staticText2->SetLabel(wxT("0"));
    if (m_staticText3) m_staticText3->SetLabel(wxT("NT$0"));

    // show description panel and refresh layout
    if (desPanel)
    {
        desPanel->Show();
        this->Layout();
    }
}
