/*
 * Copyright (c) HiSilicon (Shanghai) Technologies Co., Ltd. 2023-2023. All rights reserved.
 */

#ifndef DIAG_CMD_ID_H
#define DIAG_CMD_ID_H
namespace {
const int DIAG_CMD_ID_TRANSMIT_START = 0x0106;
const int DIAG_CMD_ID_TRANSMIT_NEGOTION = 0x0206;
const int DIAG_CMD_ID_TRANSMIT_REQUEST = 0x0306;
const int DIAG_CMD_ID_TRANSMIT_REPLY = 0x0406;
const int DIAG_CMD_ID_TRANSMIT_NOTIFY = 0x0506;
const int DIAG_CMD_ID_TRANSMIT_STOP = 0x0606;
const int DIAG_CMD_ID_TRANSMIT_DELETE = 0x0806;

const int DIAG_CMD_ID_UPGRADE_STATUS = 0x0502;
const int DIAG_CMD_ID_UPGRADE_PREPARE = 0x0102;
const int DIAG_CMD_ID_UPGRADE_REQUEST = 0x0202;
const int DIAG_CMD_ID_UPGRADE_START = 0x0302;
const int DIAG_CMD_ID_UPGRADE_STOP = 0x0402;
}
#endif // __DIAG_CMD_ID_H__
