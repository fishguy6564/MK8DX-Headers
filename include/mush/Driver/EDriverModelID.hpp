#pragma once
#include <cstdint>

namespace mush
{
    class EDriverModelID
    {
        public:
            enum EDriverModelID_ : int32_t
            {
                INVALID = -1,
                Mario
            };

            EDriverModelID_ mValue;
            
            static const char* text_(int);

            EDriverModelID() : mValue(EDriverModelID_::INVALID) {}
            EDriverModelID(EDriverModelID_ item) : mValue(item) {}
            EDriverModelID(int32_t item) : mValue(static_cast<EDriverModelID_>(item)) {}

            constexpr operator EDriverModelID_() const { return mValue; }

            ~EDriverModelID() {}
    };
}