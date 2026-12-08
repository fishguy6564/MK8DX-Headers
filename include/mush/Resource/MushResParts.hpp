#pragma once

#include <cstdint>
#include <mush/Driver/ETireID.hpp>

#include "MushResource.hpp"

namespace mush
{
    class MushResParts : public MushResource
    {
    public:
        struct DriverToModel
        {
            uint8_t mModelId; // 0x00
            uint8_t mSuitModelId; // 0x01
            uint8_t mPad02[0x02]; // 0x02
        };
        static_assert(sizeof(DriverToModel) == 0x04, "MushResParts::DriverToModel size is not 0x04 bytes!");

        struct Driver
        {
            uint8_t mPad00[0x60];
            uint32_t mFlags; // 0x60
            uint8_t mPad64[0x1E0]; // 0x64
        };
        static_assert(sizeof(Driver) == 0x244, "MushResParts::Driver size is not 0x244 bytes!");

        struct Body
        {
            enum EType : uint16_t
            {
                KART,
                OUTSIDE_BIKE,
                INSIDE_BIKE,
                ATV
            };

            enum EWheelType : uint16_t
            {
                Front2Back2,
                Front1Back1,
                Front2Back1,
                Front1Back2
            };
            
            EWheelType mKartTireLayoutType; // 0x00
            EType mKartBodyType; // 0x02
            float mPad04; // 0x04
            float mPad08; // 0x08
            float mPad0C; // 0x0C
            float mPad10; // 0x10
            float mPad14; // 0x14
            float mPad18; // 0x18
            float mPad1C; // 0x1C
            uint8_t mPad20[0x120]; // 0x20
        };
        static_assert(sizeof(Body) == 0x140, "MushResParts::Body size is not 0x140 bytes!");

        struct TireParameter
        {
            mush::ETireID mTireId;
        };
        static_assert(sizeof(TireParameter) == 0x04, "MushResParts::TireParameter size is not 0x04 bytes!");

        DriverToModel* mDTOM; // 0x28
        Driver* mDRVR; // 0x30
        Body* mBODY; // 0x38
        void* mTIRE; // 0x40
        void* mWING; // 0x48
        void* mBDDR; // 0x50
        void* mWDDR; // 0x58
        void* mBDTR; // 0x60
        void* mBDWG; // 0x68
        void* mTRBD; // 0x70
        TireParameter* mTIRP; // 0x78
        void* mDREF; // 0x80
        void* mTIEF; // 0x88
        void* mBDEF; // 0x90
        void* mMISC; // 0x98
        uint16_t mDTOMCount; // 0xA0
        uint16_t mDRVRCount; // 0xA2
        uint16_t mBODYCount; // 0xA4
        uint16_t mTIRECount; // 0xA6
        uint16_t mWINGCount; // 0xA8
        uint16_t mBDDRCount; // 0xAA
        uint16_t mWDDRCount; // 0xAC
        uint16_t mBDTRCount; // 0xAE
        uint16_t mBDWGCount; // 0xB0
        uint16_t mTRBDCount; // 0xB2
        uint16_t mTIRPCount; // 0xB4
        uint16_t mDREFCount; // 0xB6
        uint8_t mPadB8[0x10]; // 0xB8
        DriverToModel mDefaultDriverToModel; // 0xC8
        Driver mDefaultDriver; // 0xCC
        Body mDefaultBody; // 0x310
        uint8_t mPad450[0x1F8]; // 0x450
        TireParameter mDefaultTireParamter; // 0x648
    };
}