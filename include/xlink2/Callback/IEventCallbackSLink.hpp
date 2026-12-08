#pragma once
#include <cstdint>

#include <aal/Asset/AssetInfo.hpp>
#include <prim/seadSafeString.h>
#include <xlink2/UserInstanceSLink.hpp>
#include "ResAssetCallTable.hpp"

namespace xlink2
{
    class IEventCallbackSLink
    {
    public:
        struct EventArg{};

        virtual void eventActivating(xlink2::IEventCallbackSLink::EventArg const&);
        virtual void eventActivated(xlink2::IEventCallbackSLink::EventArg const&);
        virtual void soundPrePlay(xlink2::IEventCallbackSLink::EventArg const&);
        virtual void soundPlayed(xlink2::IEventCallbackSLink::EventArg const&);
        virtual void eventCalced(xlink2::IEventCallbackSLink::EventArg const&);
        virtual void replaceAssetInfo(aal::AssetInfo *,sead::SafeStringBase<char> const&,xlink2::UserInstanceSLink const*,xlink2::ResAssetCallTable const*);
    };
}