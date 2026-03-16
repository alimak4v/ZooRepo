#pragma once

#include "IVetClinic.h"

/**
 * @class VetClinic
 * @brief ветклиника (если ест слишком много => болеет)
 */
class VetClinic : public IVetClinic {
public:
    bool CheckHealth(const Animal& animal) const override;
};