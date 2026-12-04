#pragma once

#include <eui/ControlBase.hpp>
#include <gear/UI/UIControlT.hpp>
#include <gear/Ghost/RaceTime.hpp>

#include <cstdint>

namespace ui
{
    class Control_GhostDetail : public gear::UIControlT<eui::ControlBase>
    {
    public:
        uint8_t mPadB4[0x0C]; // 0xB4
        gear::RaceTime mMinTime; // 0xC0
        gear::RaceTime mMidTime; // 0xC8;
        gear::RaceTime mMaxTime; // 0xD0
        uint8_t mPadD8[0xAC]; // 0xD8
        uint32_t mTotalGhosts; // 0x184

        void setTime(gear::RaceTime const&,gear::RaceTime const&,gear::RaceTime const&);
    };
}