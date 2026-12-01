#pragma once
#include <container/seadBuffer.h>

#include "eui/Screen/Screen.hpp"
#include "gear/UI/UIControl.hpp"
#include "gear/UI/UIAnimator.hpp"
#include "gear/UI/UIHeap.hpp"

#include "gear/UI/Input/UICursor.hpp"
#include "gear/UI/Flow/UIFlow.hpp"

#include <gear/UI/Flow/UIFlow_Open.hpp>

#include "EUIPageID.hpp"

#include "heap/seadHeapMgr.h"

namespace ui
{
    class Page_Dialog;
}


namespace gear
{
    class UIPage : public eui::Screen
    {
        public:
            enum class DialogState : uint32_t
            {
                DIALOG_OPEN = 100,
                DIALOG_POLL = 101,
                DIALOG_DONE = 999
            };

            class EControlType
            {
                public:
                    enum EControlType_ : int32_t
                    {
                        CONTROL0,
                        CONTROL1,
                        CONTROL2,
                        CONTROL3,
                        CONTROL4
                    };

                    EControlType_ mValue;
                    
                    const char* text_(int);

                    EControlType(EControlType_ item) : mValue(item) {}
                    EControlType(int32_t item) : mValue(static_cast<EControlType_>(item)) {}

                    ~EControlType() {}
            };

            virtual ~UIPage() {}; //0x00, 0x08!
            virtual bool checkDerivedRuntimeTypeInfo(sead::RuntimeTypeInfo::Interface const*)const override; //0x10!
            virtual sead::RuntimeTypeInfo::Interface const* getRuntimeTypeInfo(void)const override; //0x18!
            virtual const char* getLayoutName_(void)const override { return "cm_Page_Dummy"; }; //0x68!
            virtual eui::LayoutEx* doCreateLayout_(sead::Heap *) override; //0x90!
            virtual void doSetupDrawInfo_(void) override; //0xB0!
            virtual void doCreateUIController_(sead::Heap *) override; //0xB8!
            virtual void doCreateResourceAccessor_(sead::Heap *) override; //0xC0!
            virtual void doCreateTagProcessor_(sead::Heap *) override; //0xC8!
            virtual void doBuildLayout_(sead::SafeStringBase<char> const&, nn::ui2d::ResourceAccessor *) override; //0xD0!
            virtual void doLoadResource_(sead::Heap *) override; //0xD8!
            virtual void updateButton_(void) override {}; //0x180!
            virtual void updateControl_(void) override; //0x188!
            virtual void onDialogUpdateRun_(ui::Page_Dialog &) {}; //0x218!
            virtual void onDialogComplete_(ui::Page_Dialog &) {}; //0x220!
            virtual void onDialogEnd_(ui::Page_Dialog &) {}; //0x228!
            virtual void onDialogSeq_(ui::Page_Dialog &) {}; //0x230!
            virtual void onDialogSeqEnd_(ui::Page_Dialog &) {}; //0x238!
            virtual void onCreateCursor_(void); //0x240!
            virtual void onCreate_(void) {}; //0x248!
            virtual void onInit_(void) {}; //0x250!
            virtual void onIn_(void) {}; //0x258!
            virtual void onRun_(void) {}; //0x260!
            virtual void onOpen_(gear::UIFlow const&) {}; //0x134!
            virtual void onClose_(gear::UIFlow const&) {}; //0x138!
            virtual void onComplete_(void) {}; //0x13C!
            virtual void onOut_(void) {}; //0x140!
            virtual void onExit_(void) {}; //0x144!
            virtual void onDetach_(void) {}; //0x148!
            virtual void onUpdateIn_(void); //0x14C!
            virtual void onUpdateRun_(void) {}; //0x150!
            virtual void onUpdateComplete_(void); //0x154!
            virtual void onUpdateOut_(void); //0x158!
            virtual void onStateSub_(void) {}; //0x15C!
            virtual void onCalc_(void) {}; //0x160!
            virtual void onInput_(void) {}; //0x164!
            virtual void onHandler_(gear::UIEvent const&); //0x168!
            virtual void onUpdate_(void) {}; //0x16C!
            virtual void onPrepare_(void) {}; //0x170!

            static inline sead::RuntimeTypeInfo::Interface** sInfo = nullptr;
            
            static inline const sead::RuntimeTypeInfo::Interface* getRuntimeTypeInfoStatic() {
                return reinterpret_cast<sead::RuntimeTypeInfo::Interface*>(
                    *reinterpret_cast<uintptr_t*>(sInfo)
                );
            }

            EUIPageID mPageId; //0xE8
            uint32_t mPadEC; // 0xEC

            gear::UIHeap* mUIHeap; // 0xF0
            uintptr_t mPadF8; // 0xF8
            gear::UILoader* mUILoader; // 0x100

            sead::Buffer<gear::UIAnimator*> mAnimators; // 0x108

            uint32_t mPad118; // 0x118
            uint32_t mPad11C; // 0x11C
            uint32_t mPageState; // 0x120
            uint32_t mSubState; // 0x124

            uintptr_t mPad128; // 0x128
            uint32_t mSubStateFrame; // 0x130 total amount of frames spent in current sub state
            uint32_t mPad134; // 0x134
            uintptr_t mPad138; // 0x138
            uintptr_t mPad140; // 0x140
            uintptr_t mPad148; // 0x148
            uintptr_t mPad150; // 0x150

            bool mIsOverlayActive; // 0x158
            uint8_t mPad159[7]; // 0x159

            gear::UIFlow* mPrevFlow; // 0x160
            gear::UIFlow* mNextFlow; // 0x168

            uint32_t mPad170; // 0x170
            uint32_t mPad174; // 0x174

            ui::Page_Dialog* mActiveDialog; // 0x178
            uint32_t mPad180; // 0x180
            uint32_t mNextPageId; // 0x184
            uintptr_t mPad188; // 0x188

            // NOTE: bool is sign extended when stored here.
            // Look at gear::UIPage::setAutoFocus(bool)
            int32_t mIsAutoFocussed; // 0x190
            bool mPad194; // 0x194
            bool mPad195; // 0x195
            uint16_t mPad196; // 0x196

            uintptr_t mPad198; // 0x198
            uintptr_t mPad1A0; // 0x1A0

            uint32_t mInputFlags; // 0x1A8
            uint32_t mPad1AC; // 0x1AC
            gear::UICursor* mCursor; // 0x1B0

            uint8_t mPad1B8[0x5]; // 0x1B8
            bool mPad1BD; // 0x1BD
            uint16_t mPad1BE; // 0x1BE

            uintptr_t mPad1C0; // 0x1C0
            DialogState mDialogState; // 0x1C8
            uint8_t mPad1CC; // 0x1CC

            void toRun_();
            void toStateSub_(unsigned int);
            void allocAnimator_(unsigned int);

            UIAnimator* createAnimator_(unsigned int, gear::UIControl *, unsigned int);

            void doFlow(gear::UIFlow *);
            void startDialogSeq(gear::UIFlow_Open *, unsigned int);
            void changeDialogSeq(ui::Page_Dialog &,ui::UIDialogReq &);
            void closeDialogSeq(ui::Page_Dialog &);

            void set(gear::UIHeap *,gear::EUIPageID);
            void createControlImpl_(gear::UIControl *, gear::UIControl *, sead::SafeStringBase<char> const&, gear::UIPage::EControlType);

            void createCursor_(uint32_t);
            void cancelButton(uint32_t);

            static void creator() {};

            UIPage();
    };

    UIPage* GetUIPage(gear::EUIPageID);
}