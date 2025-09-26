/*
 * Copyright (c) HiSilicon (Shanghai) Technologies Co., Ltd. 2023-2023. All rights reserved.
 */

#ifndef BURNCTRLFACTION_H
#define BURNCTRLFACTION_H

#include "BurnCtrl.h"
class BurnCtrlFaction {
public:
    BurnCtrlFaction();
    ~BurnCtrlFaction();

    BurnCtrl *GetBurnCtrl(ChipType type) const;
private:
    bool IsNewWifiBurnCtrl(ChipType type) const;
};

#endif
