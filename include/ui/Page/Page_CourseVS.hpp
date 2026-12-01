#pragma once

#include <cstdint>

#include "Page_CourseBase.hpp"
#include <gear/UI/UIEvent.hpp>

namespace ui
{
    class Page_CourseVS : public Page_CourseBase
    {
    public:
        virtual void onHandler_(gear::UIEvent const& event) override;

        uint8_t mPad5B0[0x188]; // 0x5B0

        void bindButton_(void);
    };
}