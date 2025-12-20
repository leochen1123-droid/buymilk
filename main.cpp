#include <wx/wx.h>
#include "milkBUY.h"
// Ensure image handlers (PNG, JPEG, etc.) are initialized
#include <wx/image.h>

class MyApp : public wxApp
{
public:
    bool OnInit() override
    {
        // Register all image handlers so wxBitmap can load PNG files
        wxInitAllImageHandlers();
        Main* frame = new Main(nullptr);
        frame->Show(true);
        return true;
    }
};

wxIMPLEMENT_APP(MyApp);
