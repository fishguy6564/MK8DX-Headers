#pragma once

#include <cstdint>

namespace gear
{
    class UIPlayerCursor
    {
    public:
        enum EState : int32_t
        {
            In = 1,
            Moving = 5,
        };
        

        EState mState;
        uint8_t mPad04[0x04]; // 0x04
        int32_t mSelectedIdx; // 0x08
        uint8_t mPad0C[0x04]; // 0x0C
        int32_t mTargetIdx; // 0x10
        uint8_t mPad14[0xC]; // 0x14
    };
}