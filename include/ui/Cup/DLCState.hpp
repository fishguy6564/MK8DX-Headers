#pragma once
#include <cstdint>

namespace ui
{
    class DLCState
    {
        public:
            enum DLCState_ : int32_t
            {
                NotSale = 0,
                NotSaleReserve = 1,
                NotBuy = 2,
                NotBuyReserve = 3,
                Locked = 4,
                Unlocked = 5
            };

            DLCState_ mValue;
            
            const char* text_(int);

            DLCState(DLCState_ item) : mValue(item) {}
            DLCState(int32_t item) : mValue(static_cast<DLCState_>(item)) {}

            constexpr operator DLCState_() const { return mValue; }

            // bool operator==(const DLCState& other) const {
            //     return this->mValue == other.mValue;
            // }

            // bool operator==(const int32_t other) const {
            //     return this->mValue == other;
            // }

            ~DLCState() {}
    };
}