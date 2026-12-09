#pragma once

#include <cstdint>

namespace object
{
    class KartVehicle;
    class KartBallon
    {
    public:
        uint8_t mPad00[0x10]; // 0x00
        KartVehicle* mKartVehicle; // 0x10
    };
}