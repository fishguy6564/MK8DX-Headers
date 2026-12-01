#pragma once
#include <cstdint>

#include <gear/UI/Page/UIPage.hpp>
#include <ui/Control/Control_Timer.hpp>

namespace ui
{
    class Page_WiFi_Matching : public gear::UIPage
    {
    public:
        enum class ETimerType : int32_t
        {
            None,
            Character,
            Kart,
            Course
        };

        ui::Control_Timer* mTimer; // 0x1D0
        uint8_t mPad1D8[0x10]; // 0x1D8
        ETimerType mActiveTimer; // 0x1E8
        bool mIsCharaTimeup; // 0x1EC
        bool mIsPartsTimeup; // 0x1ED
        bool mIsCourseTimeup; // 0x1EE
    };

    Page_WiFi_Matching* GetMatching();
}