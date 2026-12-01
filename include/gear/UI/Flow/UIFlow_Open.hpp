#pragma once

#include <cstdint>

#include "UIFlow.hpp"

#include <ui/Page/DialogReq.hpp>
#include <gear/UI/Page/EUIPageID.hpp>

namespace gear
{
    class UIFlow_Open : public UIFlow
    {
    public:
        //
        ui::UIDialogReq mDialogReq; // 0x28

        void set(gear::EUIPageID, int);
        UIFlow_Open();
    };
}