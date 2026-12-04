#pragma once

#include <cstdint>

#include <math/seadVector.h>
#include <gear/Race/RaceKartCheckerBattle.hpp>

namespace object
{
    class RaceKartCheckerCoin : public gear::RaceKartCheckerBattle
    {
        public:
            void onCrash(int, sead::Vector3<float> const*);
    };
}