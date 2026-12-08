#pragma once

#include <cstdint>

#include <aal/Asset/AssetInfo.hpp>
#include <prim/seadSafeString.h>

namespace aal
{
    class IAssetInfoReadable
    {
    public:
        virtual bool readAssetInfo(aal::AssetInfo*, sead::SafeStringBase<char> const&);
        virtual ~IAssetInfoReadable() = default;
    };
}