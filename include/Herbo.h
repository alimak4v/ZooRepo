#pragma once

#include "Animal.h"

/**
 * @class Herbo
 * @brief Класс травоядных
 */
class Herbo : public Animal {
public:
    Herbo(int food, int kindness);
    bool IsContactEligible() const override;
protected:
    int kindness_;
};