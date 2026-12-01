#pragma once

#include <cstdint>
#include <gear/UI/Page/UIPage.hpp>
#include <gear/UI/UIControlT.hpp>
#include <eui/ControlBase.hpp>

#include <nn/ui2d/Pane.h>
#include <container/seadBuffer.h>

namespace ui
{
    class Page_RaceReplay : public gear::UIPage
    {
    public:
        uint8_t mPad1D0[0x290]; // 0x1D0
        nn::ui2d::Pane* mBestRacePanes[4]; // 0x460
    };
}