#pragma once

#include <cstdint>

#include <mush/Course/ECourseID.hpp>

namespace gear
{
    class NetworkUtil
    {
        public:
            static int getMyKartIndex();
            static bool isWatcher(); 
            static bool isMySendKart(int);
            static uint64_t getMyPrincipalID();

            static uint16_t getConvertedCourseID(mush::ECourseID, bool);
    };
}