#pragma once

#include "Predator.h"

/**
 * @class Wolf
 * @brief волк (хищник)
 */
class Wolf : public Predator {
public:
    explicit Wolf(int food);
    std::string GetName() const override;
};