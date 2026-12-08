#pragma once

#include <cstdint>
#include <container/seadBuffer.h>

#include "TDirectorBase.hpp"

namespace gear
{
    template <typename T, typename TBase>
    class TDirectorArray : public TDirectorBase<T, TBase, sead::Buffer<T*>>
    {
    public:
        int32_t mPad4C; // 0x4C
    };
}