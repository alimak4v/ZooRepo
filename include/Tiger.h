#pragma once

#include "Predator.h"

/**
 * @class Tiger
 * @brief тигр (хищник)
 */
class Tiger : public Predator {
public:
    explicit Tiger(int food);
    std::string GetName() const override;
};