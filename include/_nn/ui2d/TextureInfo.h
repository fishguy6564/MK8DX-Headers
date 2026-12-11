#pragma once

#include <sead/basis/seadNewWrapper.hpp>
#include <nn/gfx/gfx_Types.h>

namespace nn::ui2d
{
    class TextureInfo : public SeadGameAllocator, public SeadGameDeallocator
    {
    public:
        virtual void* GetRuntimeTypeInfo() const = 0;
        virtual ~TextureInfo() {}
        virtual void Finalize(nn::gfx::Device*) = 0;
        virtual void* GetSize() const = 0;
        virtual int32_t GetFormat() const { return 0; }
        virtual bool IsValid() const = 0;
        virtual void* GetTextureView() const = 0;
        virtual void* GetTextureView() = 0;
    };
}