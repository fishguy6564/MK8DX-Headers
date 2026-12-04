#pragma once

#include <cstdint>
#include <gear/UI/Input/UICursorLink.hpp>

namespace ui
{
    class CursorLink_Title : public gear::UICursorLink
    {
    public:
        virtual int32_t next(int32_t, uint32_t) override; 
    };
}