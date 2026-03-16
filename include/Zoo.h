#pragma once

#include <memory>
#include <vector>

#include "IVetClinic.h"
#include "Animal.h"
#include "Thing.h"

/**
 * @class Zoo
 * @brief общий класс зоопарка
 */
class Zoo {
public:
    /**
     * @param clinic указатель на вет-клинику
     */
    explicit Zoo(std::shared_ptr<IVetClinic> clinic);
    /**
     * @brief добавить животное
     * @param animal указатель на животное
     * @return bool - добавилось ли?
     */
    bool AddAnimal(std::shared_ptr<Animal> animal);
    /**
     * @brief добавить вещь
     * @param thing указатель на вещь
     */
    void AddThing(std::shared_ptr<Thing> thing);
    /**
     * @brief суммарный расход еды
     * @return int кг
     */
    int GetTotalFood() const;
    /**
     * @brief Животные, корректно живущие в зоопарке
     * @return std::vector<std::shared_ptr<Animal>> список животных
     */
    std::vector<std::shared_ptr<Animal>> GetContactAnimals() const;
    /**
     * @brief Вывод всех инветаризованных объектов
     */
    void PrintInventory() const;
private:
    std::shared_ptr<IVetClinic> clinic_;
    std::vector<std::shared_ptr<Animal>> animals_;
    std::vector<std::shared_ptr<Thing>> things_;
    int nextNumber_;
};