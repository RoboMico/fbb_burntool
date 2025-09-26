/*
 * Copyright (c) HiSilicon (Shanghai) Technologies Co., Ltd. 2023-2023. All rights reserved.
 */

#ifndef BURNDLGFACTION_H
#define BURNDLGFACTION_H

#include "BurnDlg.h"
#include "BurnToolCommon/Global.h"

namespace BurnDlg {

class BurnDlgFaction {
public:
    BurnDlgFaction();
    ~BurnDlgFaction();

    BurnDlg *GetBurnDlg(ChipType type) const;
    bool Wifi(ChipType type) const;
};

}
#endif
