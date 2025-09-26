/*
 * Copyright (c) HiSilicon (Shanghai) Technologies Co., Ltd. 2023-2023. All rights reserved.
 */

#include "MyComboBox.h"
#include <QListView>
#include <QScrollBar>

namespace BurnDlg {
MyComboBox::MyComboBox(QWidget *parent)
    : QComboBox(parent)
{
    QListView* view = new QListView();
    setView(view);
    this->view()->setVerticalScrollBarPolicy(Qt::ScrollBarAsNeeded);
    this->view()->setTextElideMode(Qt::ElideNone);
}

MyComboBox::~MyComboBox()
{
}

void MyComboBox::SetViewWidth()
{
    int maxLen = 0;
    for (int i = 0; i < count(); i++) {
        if (maxLen < itemText(i).length()) {
            maxLen = itemText(i).length();
        }
    }
    int value = this->font().pointSize();
    int width = static_cast<int>(maxLen * value * 0.75);
    if (width < this->width()) {
        width = this->width();
    }
    view()->setFixedWidth(width);
}

void MyComboBox::mousePressEvent(QMouseEvent *e)
{
    if (e == nullptr) {
        return;
    }
    if (e->button() == Qt::LeftButton) {
        this->SetViewWidth();
    }
    QComboBox::mousePressEvent(e);
}

}
