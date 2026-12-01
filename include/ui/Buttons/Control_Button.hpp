#pragma once

#include <eui/ControlBase.hpp>

#include <gear/UI/UIControlT.hpp>
#include <gear/UI/Flow/UIFlow.hpp>
#include <gear/UI/UIInput_Key.hpp>
#include <gear/UI/Input/UIInput_Touch.hpp>

#include <heap/seadDisposer.h>

#include <cstdint>

namespace ui
{
    class Control_Button : public gear::UIControlT<eui::ControlBase>, public sead::IDisposer
    {
    public:
        class ESeType
        {
            public:
                enum ESeType_ : int32_t
                {
                    Select,
                    Decide,
                    Cancel
                };

                ESeType_ mValue;
                
                static const char* text_(int32_t);

                ESeType(ESeType_ item) : mValue(item) {}
                ESeType(int32_t item) : mValue(static_cast<ESeType_>(item)) {}

                ~ESeType() {}
        };

        virtual ~Control_Button() override;
        virtual bool checkDerivedRuntimeTypeInfo(sead::RuntimeTypeInfo::Interface const*) override;
        virtual sead::RuntimeTypeInfo::Interface* getRuntimeTypeInfo()const override;
        virtual void onCreate_() override;
        virtual void createAnim_();
        virtual void onIn_() override;
        virtual void onCalc_() override;
        virtual void onHandler_(gear::UIEvent const&) override;
        virtual void getSLinkName(sead::FixedSafeString<64>*);
        virtual void getSLinkSeName(ESeType, sead::FixedSafeString<32>*);
        virtual void startSe_(ESeType);
        virtual void selectOn(gear::UIEvent const&);
        virtual void selectOff(gear::UIEvent const&);
        virtual void decide(gear::UIEvent const&) override;
        virtual bool isEnableCancel();
        virtual void cancel(int32_t) override;
        virtual void setDecideInterval(uint8_t);
        virtual void setCursorKey(uint32_t);
        virtual void animIn();
        virtual void animKeepIn();
        virtual void animOut();
        virtual void animKeepOut();
        virtual void animOn();
        virtual void animOff();
        virtual void animKeepOn();
        virtual void animKeepOff();
        virtual void animDecide();
        virtual void animCancel();


        gear::UIInput_Key mInputKey;        // 0xD8
        gear::UIInput_Touch mInputTouch;    // 0x108
        gear::UIFlow* mFlow;                // 0x158
        uint32_t mPad160;                   // 0x160
        float mPad164;                      // 0x164
        uintptr_t mPad168;                  // 0x168
        uintptr_t mPad170;                  // 0x170
        uint32_t mPad178;                   // 0x178
        uint8_t mPad17C[0x24C];             // 0x17C
        uint16_t mPad3C8;                   // 0x3C8
        bool mPad3CA;                       // 0x3CA
        
        Control_Button();
    };
}