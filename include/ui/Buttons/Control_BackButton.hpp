#pragma once

#include <cstdint>
#include "Control_BindButton.hpp"

namespace ui
{
    class Control_BackButton : public Control_BindButton
    {
    public:
        //
    };

    Control_BackButton* GetBackButton();
}