#pragma once

#include <cstdint>
#include "ContentTransporterCommon.hpp"

namespace enl
{
    template <typename T>
    class ContentTransporterForSingle : public enl::ContentTransporterCommon<T>
    {
    public:
        virtual T* getSendData() = 0; // VTable - 0x150
        virtual const T* getSendData() const = 0; // VTable - 0x158
    };
}