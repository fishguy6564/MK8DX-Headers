#pragma once

#include <cstdint>

namespace object
{
    class KartVehicle;
    class KartSusKit
    {
    public:
        virtual ~KartSusKit();
        
        KartVehicle* mKartVehicle;

        void flushTireMark();
    };
}