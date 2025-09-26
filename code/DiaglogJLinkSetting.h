/*
 * Copyright (c) HiSilicon (Shanghai) Technologies Co., Ltd. 2023-2023. All rights reserved.
 */
#ifndef DIAGLOGJLINKSETTING_H
#define DIAGLOGJLINKSETTING_H
#include <QWidget>
#include <QSettings>
#include "ui_MenuSettingsJLink.h"

class DiaglogJLinkSetting : public QWidget {
    Q_OBJECT
public:
    explicit DiaglogJLinkSetting(QWidget *pParent = nullptr);
    ~DiaglogJLinkSetting() final;
protected slots:
    void SlotMoreButtonClick();
    void SlotOkButtonClick();
    void SlotCancelButtonClick();
protected:
    void showEvent(QShowEvent *) override;
private:
    Ui::MenuSettingsJLink *ui;
    QSettings cfg;
};

#endif // DIAGLOGJLINKSETTING_H
