#pragma once

#include <cstdint>

namespace gear
{
    class UICursorLink
    {
    public:
        virtual int32_t next(int32_t cursorIdx, uint32_t inputs);
        
        uint8_t mPad08[0x10]; // 0x00
        uint32_t mPad10; // 0x10
        uint32_t mPad14; // 0x14
        uint32_t mPad18; // 0x18
        uint32_t mNumColumns; // 0x1C
        uint32_t mNumRows; // 0x20
        bool mPad24; // 0x24
        uint8_t mPad25[0x03]; // 0x25
        uint32_t mPrevCursorIdx; // 0x28
    };
}