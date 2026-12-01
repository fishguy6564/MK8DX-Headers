#pragma once

#include <cstdint>
#include <ui/Buttons/Control_Button.hpp>

#include "Page_CourseBattle.hpp"

namespace ui
{
    class Page_WiFi_CourseBattle : public Page_CourseBattle
    {
    public:
        uint8_t mPad518[0x1F8]; // 0x738
        ui::Control_Button* mRandomButton; // 0x710
        uint8_t mPad718[0x08]; // 0x718
    };
}