#pragma once

#include "Thing.h"

/**
 * @class CleanTool
 * @brief Вещь - набор для уборки
 */
class CleanTool : public Thing {
public:
    explicit CleanTool(int number = 0);
    std::string GetName() const override;
};