/*
 * Copyright (c) HiSilicon (Shanghai) Technologies Co., Ltd. 2023-2023. All rights reserved.
 */

#ifndef STDAFX_H
#define STDAFX_H

#ifndef PRODUCT_CFG_HSO
#define PRODUCT_CFG_HSO
#endif
// *****************************************************************************
#if defined(_MSC_VER) && _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#define VC_EXTRALEAN        // Exclude rarely-used stuff from Windows headers
#define WI_N32_DCOM

#include <QDebug>
#include <QtMath>

#include <shlwapi.h>
#define HSO_HAVE_NO_PLC_HPLC_PARSER_LIB
#define SCROLL_LINE_SIZE                10

#define HCSIM_MAX_BUFFER_SIZE     (1024)
#define  MAX_NEW_SIZE   5242880

#endif // STDAFX_H
