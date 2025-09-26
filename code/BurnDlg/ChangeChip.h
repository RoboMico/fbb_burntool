/*
 * Copyright (c) HiSilicon (Shanghai) Technologies Co., Ltd. 2023-2023. All rights reserved.
 */

#ifndef CHANCECHIP_H
#define CHANCECHIP_H

#include <QWidget>
#include "MyComboBox.h"

namespace BurnDlg {

class ChangeChip : public QWidget {
    Q_OBJECT
public:
    explicit ChangeChip(QWidget *parent = nullptr);
    ~ChangeChip() override {}
private:
    MyComboBox* comboBox;
    void InitUi();
signals:
    void SignalChanceChipVersion(const QString &version);
private slots:
    void SlotOKClick();
    void SlotCancelClick();
};

}
#endif // CHANCECHIP_H
