#pragma once
#include <cstdint>

namespace ui
{
    class EDialogPause
    {
        public:
            enum EDialogPause_ : int32_t 
            {
                None
            };

            EDialogPause_ mValue;
            
            const char* text_(int);

            EDialogPause(EDialogPause_ item) : mValue(item) {}
            EDialogPause(int32_t item) : mValue(static_cast<EDialogPause_>(item)) {}

            constexpr operator EDialogPause_() const { return mValue; }

            ~EDialogPause() {}
    };
}