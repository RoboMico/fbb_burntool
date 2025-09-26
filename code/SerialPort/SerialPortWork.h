/*
 * Copyright (c) HiSilicon (Shanghai) Technologies Co., Ltd. 2023-2023. All rights reserved.
 */

#ifndef SERIALPORTWORK_H
#define SERIALPORTWORK_H

#include <QObject>
#include <QSerialPort>
#include <QMutex>
#include "DataConvertor.h"
#include "BurnToolCommon/StdAfx.h"
#include "PortBase.h"

namespace Work {
class SerialPortWork : public QObject {
    Q_OBJECT
public:
    explicit SerialPortWork(QObject *parent = nullptr);
    ~SerialPortWork() override;
signals:
    void SignalEventProcess();
public slots:
    void CommThread();
private:
};
}

#endif // SERIALPORTWORK_H
