#pragma once
#include <cstdint>

#include "Control_Button.hpp"

#include <gear/UI/Page/UIPage.hpp>
#include <gear/UI/Flow/UIFlow.hpp>

namespace ui
{
    class Control_BindButton : public Control_Button
    {
    public:
        uint8_t mPad3CB[0xD]; // 0x3CB
        bool mPad3D8; // 0x3D8
        bool mPad3D9; // 0x3D9
        uint8_t mPad3DA[0x16]; // 0x3DA

        void setPage(gear::UIPage *);
        void setID(gear::UIPage *, int, bool);
        void setFlow(gear::UIPage *,gear::UIFlow *);

        void setEnable(bool);
    };
}