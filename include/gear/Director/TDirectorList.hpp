#pragma once

#include <container/seadTList.h>
#include "TDirectorBase.hpp"


namespace gear
{
    template <typename T, typename TBase>
    class TDirectorList : public TDirectorBase<T, TBase, sead::TList<T*>> {};
}