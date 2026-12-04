#pragma once

#include <cstdint>
#include <versions.hpp>

namespace gear
{
    class RaceKartCheckerBattle
	{
		public:
#if MK8DX_BUILD_VERSION >= v4_0_0
			uint8_t mPad00[0x118];
#else
			uint8_t mPad00[0x100];
#endif
			void onCrash(int, const sead::Vector3<float>*);
	};
	
	RaceKartCheckerBattle* GetRaceKartCheckerBattle(int);
}