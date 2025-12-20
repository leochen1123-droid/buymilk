///////////////////////////////////////////////////////////////////////////
// C++ code generated with wxFormBuilder (version 4.2.1-0-g80c4cb6)
// http://www.wxformbuilder.org/
//
// PLEASE DO *NOT* EDIT THIS FILE!
///////////////////////////////////////////////////////////////////////////

#pragma once

#include <wx/artprov.h>
#include <wx/xrc/xmlres.h>
#include <wx/intl.h>
#include <wx/bitmap.h>
#include <wx/image.h>
#include <wx/icon.h>
#include <wx/statbmp.h>
#include <wx/gdicmn.h>
#include <wx/font.h>
#include <wx/colour.h>
#include <wx/settings.h>
#include <wx/string.h>
#include <wx/sizer.h>
#include <wx/panel.h>
#include <wx/stattext.h>
#include <wx/button.h>
#include <wx/frame.h>
#include <wx/statline.h>
#include <wx/textctrl.h>
#include <wx/choice.h>
#include <vector>

// cart item shared type
struct CartItem { wxString name; int price; int qty; };

///////////////////////////////////////////////////////////////////////////

///////////////////////////////////////////////////////////////////////////////
/// Class Main
///////////////////////////////////////////////////////////////////////////////
class Main : public wxFrame
{
	private:

	protected:
		wxPanel* milkPanel;
		wxStaticBitmap* milk;
		wxStaticBitmap* chocolateMilk;
		wxStaticBitmap* strawberryMilk;
		wxStaticBitmap* bananaMilk;
		wxStaticBitmap* honeyMilk;
		wxStaticBitmap* vanillaMilk;
		wxStaticBitmap* caramelMilk;
		wxStaticBitmap* watermelonMilk;
		wxStaticBitmap* appleMilk;
		wxStaticBitmap* papayaMilk;
		wxPanel* desPanel;
		wxStaticText* m_staticText69;
		wxStaticText* m_staticText70;
		wxStaticText* m_staticText71;
		wxStaticText* m_staticText72;
		wxStaticText* m_staticText1;
		wxButton* m_button1;
		wxStaticText* m_staticText2;
		wxStaticText* m_staticText3;
		wxButton* m_button2;
		wxButton* m_button3;
		wxButton* m_button4;

    // event handlers
    void OnMilkClick(wxMouseEvent& event);
    void OnViewCart(wxCommandEvent& event);
    void OnIncrease(wxCommandEvent& event);
    void OnDecrease(wxCommandEvent& event);
    void OnAddToCart(wxCommandEvent& event);

    // current selection and cart storage
    wxString currentName;
    int currentPrice = 0; // price in cents or units (NT$)
    int currentQuantity = 0;

    std::vector<CartItem> cart;

	public:

		Main( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxEmptyString, const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize( 1201,585 ), long style = wxDEFAULT_FRAME_STYLE|wxTAB_TRAVERSAL, const wxString& name = wxT("牛奶訂購系統") );

		~Main();

		// replace cart contents (used by checkout to sync changes)
		void ReplaceCart(const std::vector<CartItem>& newCart);

};

///////////////////////////////////////////////////////////////////////////////
/// Class Cart_Checkout
///////////////////////////////////////////////////////////////////////////////
class Cart_Checkout : public wxFrame
{
	private:

	protected:

		wxStaticLine* m_staticline3;
		wxStaticText* m_staticText25;
		wxTextCtrl* m_textCtrl2;
		wxStaticText* m_staticText26;
		wxTextCtrl* m_textCtrl6;
		wxStaticText* m_staticText27;
		wxTextCtrl* m_textCtrl4;
		wxStaticText* m_staticText28;
		wxChoice* m_choice1;
		wxStaticLine* m_staticline1;
		wxButton* m_button24;
        wxStaticText* m_totalLabel;

	public:

		Cart_Checkout( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxEmptyString, const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize( 681,615 ), long style = wxDEFAULT_FRAME_STYLE|wxTAB_TRAVERSAL );

		~Cart_Checkout();

        // populate checkout UI from cart
        void SetCart(const std::vector<CartItem>& items);

        // quantity controls in checkout
        void OnDec1(wxCommandEvent& event); void OnInc1(wxCommandEvent& event);
        void OnDec2(wxCommandEvent& event); void OnInc2(wxCommandEvent& event);
        void OnDec3(wxCommandEvent& event); void OnInc3(wxCommandEvent& event);
        void OnDec4(wxCommandEvent& event); void OnInc4(wxCommandEvent& event);
        void OnDec5(wxCommandEvent& event); void OnInc5(wxCommandEvent& event);
        void OnDec6(wxCommandEvent& event); void OnInc6(wxCommandEvent& event);
        void OnDec7(wxCommandEvent& event); void OnInc7(wxCommandEvent& event);
        void OnDec8(wxCommandEvent& event); void OnInc8(wxCommandEvent& event);
        void OnDec9(wxCommandEvent& event); void OnInc9(wxCommandEvent& event);
        void OnDec10(wxCommandEvent& event); void OnInc10(wxCommandEvent& event);

        void OnPlaceOrder(wxCommandEvent& event);

        void RefreshLabels();

        // internal cart copy for this window
        std::vector<CartItem> items;

        // dynamic cart list UI
        wxPanel* cartListPanel;
        wxSizer* cartListSizer;
        void RefreshCartUI();

};

///////////////////////////////////////////////////////////////////////////////
/// Class Info
///////////////////////////////////////////////////////////////////////////////
class Info : public wxFrame
{
	private:

	protected:
		wxStaticText* m_staticText29;
		wxStaticText* m_staticText30;
		wxStaticText* m_staticText31;
		wxStaticText* m_staticText32;
		wxStaticText* m_staticText33;
		wxStaticText* m_staticText34;
		wxStaticText* m_staticText35;
		wxStaticText* m_staticText36;
		wxStaticText* m_staticText37;
		wxStaticText* m_staticText38;
		wxStaticText* m_staticText39;

	public:

		Info( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxEmptyString, const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize( 500,300 ), long style = wxDEFAULT_FRAME_STYLE|wxTAB_TRAVERSAL );

		~Info();

        // set order info to display
        void SetOrderInfo(const wxString& name, const wxString& address, const wxString& phone, const wxString& payment, int total);

};

