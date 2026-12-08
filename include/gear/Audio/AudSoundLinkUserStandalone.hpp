#pragma once
#include <cstdint>
#include "AudSoundLinkUserBase.hpp"

#include <heap/seadDisposer.h>

namespace gear
{
    class AudSoundLinkUserStandalone : public gear::AudSoundLinkUserBase, sead::IDisposer
    {
    public:
        //
    };
}