#pragma once

#include <cstdint>
#include <container/seadSafeArray.h>
#include <container/seadPtrArray.h>

#include "UIPlayerCursor.hpp"

namespace gear
{
    class UIPage;
    class UICursor
    {
        public:
            virtual void unk0();

            gear::UIPage* mParentPage; // 0x08
            sead::PtrArray<int32_t> mInteractableIndices; // 0x10
            uintptr_t mPad20; // 0x20
            sead::SafeArray<UIPlayerCursor, 4> mPlayerCursors; // 0x28
            // char pad_1C[0x88];

            void selectOff(unsigned int);
            bool selectOn(unsigned int, int, unsigned int, bool, bool);
    };
}