#pragma once

#include <cstdint>
#include <gear/Actor/Actor.hpp>

namespace gear
{
    class AudBase : public gear::Actor
    {
    public:
        uint8_t mPad38[0x18];
    };
}