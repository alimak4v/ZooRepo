#pragma once

#include "Herbo.h"

/**
 * @class Monkey
 * @brief обезьяна (травоядное)
 */
class Monkey : public Herbo {
public:
    Monkey(int food, int kindness);
    std::string GetName() const override;
};