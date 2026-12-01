#pragma once

#include "SaveDataGhostListBase.hpp"

namespace gear
{
    class SaveDataGhostListStaff
    {
    public:
        SaveDataGhostListBase::Data mSlowGhosts[96]; // 0x00
        SaveDataGhostListBase::Data mFastGhosts[96]; // 0x9C00
    };
}