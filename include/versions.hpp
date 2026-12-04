#pragma once

#ifndef MK8DX_BUILD_VERSION
    #error "MK8DX_BUILD_VERSION is not defined"
#endif

#define v3_0_4 30004
#define v3_0_5 30005
#define v4_0_0 40000
#define v4_0_1 40001

#if MK8DX_BUILD_VERSION < v4_0_0
    #define COURSE_AMOUNT_CONSTANT 48
#else
    #define COURSE_AMOUNT_CONSTANT 96
#endif
