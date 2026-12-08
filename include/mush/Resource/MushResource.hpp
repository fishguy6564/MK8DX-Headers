#pragma once

#include <cstdint>

#include <heap/seadHeap.h>
#include <prim/seadSafeString.h>

namespace mush
{
    class MushResource
    {
    public:
        virtual void mountImpl(sead::Heap*);

        uint32_t mFileMagic; // 0x08
        int32_t mNumberOfSections; // 0x0C
        sead::SafeStringBase<char> mResourcePath; // 0x10
        void* mData; // 0x20

        MushResource(uint32_t fileMagic, int32_t numberOfSections, sead::SafeStringBase<char> const& resourcePath);
    };
}