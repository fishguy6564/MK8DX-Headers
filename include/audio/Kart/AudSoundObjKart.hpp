#pragma once
#include <cstdint>

#include <xlink2/Callback/IEventCallbackSLink.hpp>
#include <audio/Object/AudSoundObjBase.hpp>
#include <prim/seadSafeString.h>

namespace object
{
    class KartInfoProxy;
}

namespace audio
{
    class AudSoundObjKart : public AudSoundObjBase
    {
        public:
            enum ETrgKartSE  : int {};

            class UserCallbackSLink : public xlink2::IEventCallbackSLink
            {
            public:
                AudSoundObjKart* mOwner; // 0x08
            };

            uint8_t mPad178[0x10]; // 0x178
            sead::FixedSafeString<64> mDriverName; // 0x188
            uint8_t mPad1E0[0x78]; // 0x1E0
            object::KartInfoProxy* mKartInfoProxy; // 0x258
            uint8_t mPad260[0x13C0]; // 0x260
            int32_t mKartIndex; // 0x1620

            void requestTrgKartSE(audio::AudSoundObjKart::ETrgKartSE,int,int);
    };
    static_assert(offsetof(AudSoundObjKart, mKartIndex) == 0x1620);
}