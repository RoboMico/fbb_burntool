/*
 * Copyright (c) HiSilicon (Shanghai) Technologies Co., Ltd. 2023-2023. All rights reserved.
 */

#ifndef AESUTILS_H
#define AESUTILS_H
#include <windows.h>

namespace AESUtilsClass {
class AESUtils {
public:
    AESUtils();
    ~AESUtils();
    int DecryptTLVData(BYTE* key, BYTE* data, DWORD dataLen, BYTE* out) const;
};
}
#endif
