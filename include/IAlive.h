#pragma once

/**
 * @interface IAlive
 * @brief Интерфейс живого --//--
 */
class IAlive {
public:
    virtual ~IAlive() = default;
    /**
     * @brief Сколько есть
     * @return int кг
     */
    virtual int GetFood() const = 0;
};