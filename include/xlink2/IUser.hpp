#pragma once

#include <cstdint>
#include "ToolConnectionContext.hpp"

#include <math/seadVector.h>
#include <math/seadMatrix.h>

namespace xlink2
{
    class IUser
    {
    public:
        virtual void* getBoneWorldMtxPtr(char const*) const = 0;
        virtual void* getActionSlotName(int32_t) const { return nullptr; }
        virtual void* getDebugDrawCamera(void) const { return nullptr; }
        virtual void* getDebugDrawProjection(void) const { return nullptr; }
        virtual const char* getDebugUserName(void) const { return nullptr; }
        virtual void* getUserInformation(void) const { return nullptr; }
        virtual void getReservedAssetName(xlink2::ToolConnectionContext *) const {};
        virtual int32_t getNumBone() const = 0;
        virtual const char* getBoneName(int32_t) const = 0;
        virtual int32_t getNumAction(int32_t) const { return 0; }
        virtual const char* getActionName(int32_t, int32_t) const { return nullptr; }
        virtual void captureScreen() const = 0;
        virtual float getSortKey(sead::Vector3<float> const&) const = 0;
        virtual sead::Matrix34f getAutoInputMtxSource() const = 0;
        virtual sead::Matrix34f getMtxCorrectingDrawBone() const { __builtin_unreachable(); };
        virtual ~IUser() {};
    };
}