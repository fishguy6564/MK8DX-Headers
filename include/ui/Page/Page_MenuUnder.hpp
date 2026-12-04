#pragma once

#include <cstdint>
#include <gear/UI/Page/UIPage.hpp>

namespace ui
{
    class Page_MenuUnder : public gear::UIPage
    {
    public:
        class EInOut
        {
            public:
                enum EInOut_ : int32_t 
                {
                    BACK_BUTTON,
                    OK_BUTTON,
                    BACK_AND_OK_BUTTON,
                    BACK_AND_OK_TEXT_BUTTON
                };

                EInOut_ mValue;
                
                const char* text_(int);

                EInOut(EInOut_ item) : mValue(item) {}
                EInOut(int32_t item) : mValue(static_cast<EInOut_>(item)) {}

                ~EInOut() {}
        };

        void animIn(ui::Page_MenuUnder::EInOut, bool, bool);
        void animOut(ui::Page_MenuUnder::EInOut,bool);
    };

    Page_MenuUnder* GetMenuUnder();
}