/*
 * Copyright (c) HiSilicon (Shanghai) Technologies Co., Ltd. 2023-2023. All rights reserved.
 */

#ifndef ABOUTWINDOW_H
#define ABOUTWINDOW_H

#include <QWidget>
#include <QVBoxLayout>

namespace BurnDlg {

class AboutWindow : public QWidget {
    Q_OBJECT
public:
    explicit AboutWindow(QWidget *parent = nullptr);
    ~AboutWindow() override {}
private:
    void InitUi();
    void InitUiLayout1(QVBoxLayout &pLayout);
};

}
#endif // ABOUTWINDOW_H
