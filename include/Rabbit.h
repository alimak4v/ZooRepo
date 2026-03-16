#pragma once

#include "Herbo.h"

/**
 * @class Rabbit
 * @brief кролик (травоядное)
 */
class Rabbit : public Herbo {
public:
    Rabbit(int food, int kindness);
    std::string GetName() const override;
};