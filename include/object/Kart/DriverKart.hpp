#pragma once

#include <cstdint>
#include <gsys/Model/Model.hpp>

#include <mush/Driver/EDriverID.hpp>

namespace object
{
    class DriverKart
    {
    public:
        uint8_t mPad00[0x30]; // 0x00 
        gsys::Model* mModel; // 0x30
        uint8_t mPad38[0x8C]; // 0x38
        uint32_t mDriverId; // 0xC4

        void resetWarpPost();
    };
}