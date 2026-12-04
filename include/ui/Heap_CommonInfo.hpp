#pragma once

#include <cstdint>
#include <versions.hpp>

#include <ui/Cup/ECup.hpp>
#include <ui/Course/CourseInfo.hpp>

#include <container/seadSafeArray.h>

namespace ui
{
    class Heap_CommonInfo
    {
    public:
        uint8_t mPad00[0x1438]; // 0x00
        int32_t mRaceCount; // 0x1438
        sead::SafeArray<CourseInfo, COURSE_AMOUNT_CONSTANT> mCourses; // 0x143C
        uint8_t mPad173C[0x08]; // 0x173C
        int32_t mRaceIdx; // 0x1744
        uint8_t mPad1748[0x568]; // 0x1748
        uint32_t mPad1CB0; // 0x1CB0
        uint8_t mPad1CB4[0xD0]; // 0x1CB4
        ECup mCupId; // 0x1D84
        CourseInfo mSelectedCourse; // 0x1D88
    };
}