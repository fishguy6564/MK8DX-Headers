#pragma once
#include <cstdint>

#include "AudSoundObjDirector.hpp"

#include <aal/Resource/AudioResourceList.hpp>
#include <container/seadPtrArray.h>

#include <aal/Asset//IAssetInfoReadable.hpp>

namespace audio
{
    class AudSoundObjKartDirector : public AudSoundObjDirector
    {
    public:
        class KartAssetInfoReadable : public aal::IAssetInfoReadable
        {
        public:
            virtual bool readAssetInfo(aal::AssetInfo*, sead::SafeStringBase<char> const&) override;
            virtual ~KartAssetInfoReadable() override;

            sead::PtrArray<aal::AudioResourceList> mAudioResourceListSet; // 0x08
        };

        uint8_t mPad70[0xB8];
        KartAssetInfoReadable mKartAssetInfoReader; // 0x128
        // uint8_t mPad140[0x00]; // 0x140
        // sead::PtrArray<aal::AudioResourceList> m
    };
}