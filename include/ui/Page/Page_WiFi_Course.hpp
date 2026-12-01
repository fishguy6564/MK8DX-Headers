#pragma once

#include <cstdint>
#include <ui/Buttons/Control_Button.hpp>

#include "Page_CourseVS.hpp"

namespace ui
{
    class Page_WiFi_Course : public Page_CourseVS
    {
    public:
        uint8_t mPad738[0x1F8]; // 0x738
        ui::Control_Button* mRandomButton; // 0x930
        uint8_t mPad938[0x08]; // 0x938
    };
}