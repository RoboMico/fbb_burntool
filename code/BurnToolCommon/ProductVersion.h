/*
 * Copyright (c) HiSilicon (Shanghai) Technologies Co., Ltd. 2023-2023. All rights reserved.
 */

#ifndef PRODUCTVERSION_H
#define PRODUCTVERSION_H

#include <QMap>

namespace ProductVersionClass {
class ProductVersion {
public:
    ProductVersion();
    ~ProductVersion();
    bool GetIsProductVersion() const;
private:
    QMap<int, unsigned int> mapAttributes;
};
}

#endif // PRODUCTVERSION_H
