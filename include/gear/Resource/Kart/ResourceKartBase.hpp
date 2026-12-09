#pragma once

#include <cstdint>
#include <mush/Driver/EDriverID.hpp>

namespace gear
{
    class ResourceKartBase
    {
    public:
        uint8_t mPad00[0xD4C]; // 0x00
        mush::EDriverID mDriverId; // 0xD4C
    };
}