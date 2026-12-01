#pragma once

#include "SaveDataGhostListBase.hpp"

namespace gear
{
    class SaveDataGhostList
    {
    public:
        SaveDataGhostListBase::Data mSlowGhosts[96]; // 0x00
        SaveDataGhostListBase::Data mFastGhosts[96]; // 0x9C00
        SaveDataGhostListBase::Data mDownloadGhosts[32]; // 0x13800
    };
}