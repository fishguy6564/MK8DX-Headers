#pragma once

#include <cstdint>
#include "EDialogType.hpp"
#include "EDialogPause.hpp"

namespace ui
{
    class UIDialogReq
    {
        public:
            int32_t mPad00; // 0x00
            EDialogPause mPause; // 0x04
            uint8_t mPad08[0x120]; // 0x08

            void init();
            void set(ui::EDialogType, int, int);

            UIDialogReq();
    };
}