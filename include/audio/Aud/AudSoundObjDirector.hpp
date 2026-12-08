#pragma once
#include <cstdint>

#include <gear/Audio/AudBase.hpp>
#include <gear/Director/TDirectorList.hpp>

#include <audio/Object/AudSoundObjBase.hpp>

namespace audio
{
    class AudSoundObjDirector : public gear::TDirectorList<audio::AudSoundObjBase, gear::AudBase>
    {
    public:
        uint8_t mPad6C[0x04]; // 0x6D
    };
}