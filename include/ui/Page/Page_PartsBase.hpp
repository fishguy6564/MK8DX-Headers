#pragma once

#include <cstdint>

#include <gear/UI/Page/UIPage.hpp>
#include <mush/Driver/EDriverID.hpp>

namespace ui
{
    class Page_PartsBase : public gear::UIPage
    {
    public:
        uint8_t mPad1D0[0x4C]; // 0x1D0
    };
}