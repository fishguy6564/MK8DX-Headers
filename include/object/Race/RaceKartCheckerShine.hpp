#pragma once

#include <cstdint>
#include <math/seadVector.h>

#include <gear/Race/RaceKartCheckerBattle.hpp>

namespace object
{
    class RaceKartCheckerShine : public gear::RaceKartCheckerBattle
    {
        public:
			uint8_t mPad00[0x70];
			
            void onCrash(int, sead::Vector3<float> const*);
    };
}