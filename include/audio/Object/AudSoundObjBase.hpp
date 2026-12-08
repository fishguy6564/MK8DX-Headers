#pragma once

#include <cstdint>
#include <gear/Actor/Actor.hpp>
#include <gear/Audio/AudSoundLinkUserBase.hpp>

#include <audio/Aud/AudSoundHandleSet.hpp>

namespace audio
{
    class AudSoundObjBase : public gear::Actor
    {
    public:
        uint8_t mPad38[0x18]; // 0x38
        audio::AudSoundObjBase* mSoundObj; // 0x50
        uint8_t mPad58[0x18]; // 0x58
        audio::AudSoundHandleSet* mSoundHandleSet; // 0x70
        uint8_t mPad78[0x100]; // 0x78
    };
    static_assert(sizeof(AudSoundObjBase) == 0x178);
}