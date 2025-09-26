/*
 * Copyright (c) HiSilicon (Shanghai) Technologies Co., Ltd. 2023-2023. All rights reserved.
 */

#include "SerialPortWork.h"

Work::SerialPortWork::SerialPortWork(QObject *parent)
    : QObject(parent)
{
}

Work::SerialPortWork::~SerialPortWork()
{
}

void Work::SerialPortWork::CommThread()
{
    emit SignalEventProcess();
}
