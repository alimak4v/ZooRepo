#pragma once

#include "IAlive.h"
#include "IInventory.h"
#include <string>

/**
 * @class Animal
 * @brief Абстрактный класс животных
 */
class Animal : public IAlive, public IInventory {
public:
    explicit Animal(int food);
    virtual ~Animal() = default;
    int GetFood() const override;
    int GetNumber() const override;
    void SetNumber(int number) override;
    /**
     * @brief Получить название животного
     * @return std::string name
     */
    virtual std::string GetName() const = 0;
    /**
     * @brief Может ли животное находиться в контактном зоопарке?
     * @return bool — может/не может находиться
     */
    virtual bool IsContactEligible() const = 0;
protected:
    int food_;
    int number_;
};