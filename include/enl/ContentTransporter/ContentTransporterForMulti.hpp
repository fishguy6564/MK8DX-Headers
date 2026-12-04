#pragma once

#include <enl/Buffer.hpp>
#include <enl/ContentTransporter/ContentTransporterCommon.hpp>

#include <enl/Peer/UniqueID.hpp>
#include <container/seadPtrArray.h>
#include <container/seadObjArray.h>

namespace enl
{
    template <typename T>
    class MultiSendContent
    {
    public:
        enl::UniqueID mUniqueId;
        T mContent;
    };

    template <typename T>
    class ContentTransporterForMulti : public enl::ContentTransporterCommon<T>
    {
    public:
        virtual void onReceivedCore_(const signed char&, T*, uint32_t) override;
        virtual void innerReadySendStream_(enl::RamWriteStream&, const enl::UniqueID&);
        virtual void innerReadySendStreamCore_(enl::RamWriteStream&, const enl::UniqueID&);
        virtual void innerReadyReceiveStream_(enl::RamReadStream&);
        virtual void innerReadyReceiveStreamCore_(enl::RamReadStream&, uint16_t);
        virtual void* getSendBufferOne_(const enl::UniqueID&) const;
        virtual uint32_t getSendBufferOneSize_(const enl::UniqueID&) const;
        virtual MultiSendContent<T>* getSendContent_(const enl::UniqueID&);
        virtual const MultiSendContent<T>* getSendContent_(const enl::UniqueID&) const;
        virtual bool isNeedMultiSend_() const;
        virtual void onReceivedCore_(const enl::UniqueID&, T*, uint32_t);
        virtual bool onCheckReceiveCoreMulti_(const enl::UniqueID&, T*);
        
        enl::Buffer* mBuff1; // 0x58
        uintptr_t mPad60; // 0x60
        enl::Buffer* mBuff2; // 0x68
        sead::ObjArray<MultiSendContent<T>> mSendContent; // 0x70
    };
}