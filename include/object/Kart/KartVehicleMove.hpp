#pragma once

#include <cstdint>
#include <versions.hpp>

#include "KartRigidBody.hpp"

#include <gear/Math/Matrix.hpp>
#include <math/seadVectorFwd.h>

namespace object
{
    /*
     * NOTE: Still based off of 32-bit structure.
     */
    class KartVehicleMove : public KartRigidBody
    {
        public:
            uint8_t mPadEC[0x90]; //0xEC
			sead::Vector3f mPad17C; // 0x17C - 0x184
			sead::Vector3f mPad188; // 0x188 - 0x190
			uint8_t mPad194[0xE8]; //0x194
			sead::Vector3f mGravityVector; //0x27C - 0x284
			uint8_t mPad288[0x14]; //0x288
            gear::MtxT mPad29C; //0x29C
            gear::MtxT mPad2CC; //0x2CC
            sead::Vector3f mDriveDir; //0x2FC - 0x304
			sead::Vector3f mDriveTarget; //0x308 - 0x310
			sead::Vector3f mDriveDirPrev; //0x314 - 0x31C
			sead::Vector3f mPad320; //0x320 - 0x328
			sead::Vector3f mPad32C; //0x32C - 0x334
			sead::Vector3f mPad338; //0x338 - 0x340
			uint8_t mPad344[0x0C]; //0x344
			sead::Vector3f mInertiaA; // 0x350
			sead::Vector3f mInertiaB; // 0x35C
			uint8_t mPad368[0x14]; // 0x368
			float mSpeed; //0x37C
			uint8_t mPad380[0xA4];
#if MK8DX_BUILD_VERSION >= v4_0_0
			float mPad424; // 0x424 (New float in v4.0.0+)
#endif
			float mTopSpeed1; // 0x424
			float mTopSpeed2; // 0x428
			float mTopSpeed3; // 0x42C
			uint8_t mPad430[0x108]; // 0x430
			sead::Vector3f mPrevPosition; // 0x538
			uint8_t mPad544[0x44]; // 0x544
#if MK8DX_BUILD_VERSION >= v4_0_0
			uint8_t mPad588[0x6C]; // 0x588
#else
			uint8_t mPad588[0x70]; // 0x588
#endif

			//0x5F8

            void SetMatrix(gear::MtxT const& transformation, sead::Vector3<float> position);
			void SetMatrix(gear::MtxT const& transformation);

			void addInertiaForce(sead::Vector3<float> const&);

            KartVehicleMove();
    };
}