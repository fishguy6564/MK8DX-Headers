#pragma once

#include <cstdint>
#include <gear/UI/Input/UICursorLink.hpp>

namespace ui
{
    class CursorLink_CourseMatrix : public gear::UICursorLink
    {
    public:
        uint32_t mNumColumns; // 0x1C
        uint32_t mNumRows; // 0x20
        bool mPad24; // 0x24
        uint8_t mPad25[0x03]; // 0x25
        uint32_t mPrevCursorIdx; // 0x28
    };
}