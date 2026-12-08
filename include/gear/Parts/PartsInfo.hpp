#pragma once

#include <cstdint>

#include <gear/Race/RaceKartInfo.hpp>
#include <mush/Resource/MushResParts.hpp>

#include <mush/Driver/EBodyID.hpp>
#include <mush/Driver/ETireID.hpp>
#include <mush/Driver/EWingID.hpp>
#include <mush/Driver/EDriverID.hpp>
#include <mush/Driver/EDriverModelID.hpp>

namespace gear
{
    class PartsInfo
    {
    public:
        mush::EDriverID mDriverId; // 0x00
        uint32_t mDriverVariantId; //0x04
        mush::EDriverModelID mDriverModelId; // 0x08
        mush::EBodyID mKartBodyId; // 0x0C
        mush::EWingID mKartGliderId; // 0x10
        mush::ETireID mKartTireParamId; // 0x14
        mush::ETireID mKartTireId; // 0x018
        int32_t mKartTireLayoutType; // 0x1C
        int32_t mKartBodyType; // 0x20
    };
}