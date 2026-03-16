#pragma once

#include "Animal.h"

/**
 * @class Predator
 * @brief Класс хищника
 */
class Predator : public Animal {
public:
    explicit Predator(int food);
    bool IsContactEligible() const override;
};