#pragma once
#include <cstdint>

namespace mush
{
    class ECourseID
    {
        public:
            enum ECourseID_ : uint32_t {
                Invalid = 0xFFFFFFFF
            };

            ECourseID_ mValue;
            
            const char* text_(int);

            ECourseID() : mValue(ECourseID_::Invalid) {}
            ECourseID(ECourseID_ course) : mValue(course) {}
            ECourseID(int32_t course) : mValue(static_cast<ECourseID_>(course)) {}

            constexpr operator ECourseID_() const { return mValue; }

            ~ECourseID() {}
    };
}