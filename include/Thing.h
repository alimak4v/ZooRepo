#pragma once

#include "IInventory.h"
#include <string>

/**
 * @class Thing
 * @brief Класс инвентаризованных вещей
 */
class Thing : public IInventory {
public:
    explicit Thing(int number = 0);
    virtual ~Thing() = default;
    int GetNumber() const override;
    void SetNumber(int number) override;
    /**
     * @brief название вещи
     * @return std::string название
     */
    virtual std::string GetName() const = 0;

protected:
    int number_;
};