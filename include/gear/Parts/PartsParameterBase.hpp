#pragma once

#include <cstdint>
#include <prim/seadRuntimeTypeInfo.h>

#include <mush/Driver/EDriverID.hpp>

namespace gear
{
    class PartsParameterBase
    {
    public:
        virtual bool checkDerivedRuntimeTypeInfo(sead::RuntimeTypeInfo::Interface const*)const; //0x00
        virtual sead::RuntimeTypeInfo::Interface const* getRuntimeTypeInfo(void)const; //0x08
        virtual ~PartsParameterBase();

        mush::EDriverID mDriverId; // 0x08
    };
}