#pragma once

#include <cstdint>

#include <xlink2/Locator.hpp>
#include <xlink2/IUser.hpp>
#include <xlink2/UserInstanceSLink.hpp>

namespace gear
{
    class AudSoundLinkUserBase : public xlink2::IUser
    {
    public:
        virtual ~AudSoundLinkUserBase() override;
        virtual void resetSoundLink(void);
        virtual void calcSoundLink();
        virtual void* getSoundObj(void) const { return nullptr; }
        virtual void* getSoundObjBase() const { return nullptr; }
        virtual void setSLinkSleep(bool);
        virtual void searchAndPlay(char const*);

        uint8_t mPad00[0x20]; // 0x00
        xlink2::UserInstanceSLink* mXLinkUserInstance; // 0x20

        bool searchSound(xlink2::Locator*, char const*);
        void play(xlink2::Locator*);
    };
}