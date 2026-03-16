#pragma once

#include "Thing.h"

/**
 * @class Chair
 * @brief Вещь - скамейка
 */
class Chair : public Thing {
public:
    explicit Chair(int number = 0);
    std::string GetName() const override;
};