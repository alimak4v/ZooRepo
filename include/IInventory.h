#pragma once

/**
 * @interface IInventory
 * @brief Вещь инветаризованная
 */
class IInventory {
public:
    virtual ~IInventory() = default;
    /**
     * @brief Получить индекс вещи
     * @return int индекс
     */
    virtual int GetNumber() const = 0;
    /**
     * @brief Установить индекс для предмета
     * @param number индекс
     */
    virtual void SetNumber(int number) = 0;
};