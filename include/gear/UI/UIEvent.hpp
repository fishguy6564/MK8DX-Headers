#pragma once

#include <cstdint>

#include <gear/UI/UIInput.hpp>

namespace gear
{
    class UIControl;
    class UIEvent
    {
    public:
        enum EventType : int32_t
        {
            Decided = 2
        };

        UIControl* mControl; // 0x00
        uint32_t mControlUUID; // 0x08
        uint32_t mPad0C; // 0x0C
        UIInput* mInput; // 0x10
        uint8_t mPad18[0x10]; // 0x18
        EventType mEventType; // 0x28
        uint32_t mPlayerCursorIdx; // 0x2C
        uint8_t mFlags; // 0x30
        uint8_t mPad31[0x03]; // 0x31
        uint8_t mPad34; // 0x34
        uint8_t mPad35[0x03]; // 0x35
    };
}