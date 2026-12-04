#pragma once

#include <cstdint>

namespace gear
{
    class UICursorLink
    {
    public:
        virtual int32_t next(int32_t cursorIdx, uint32_t inputs);
        
        uint8_t mPad08[0x08]; // 0x08
        uint32_t mPad10; // 0x10
        uint32_t mPad14; // 0x14
        uint32_t mPad18; // 0x18
    };
}