#pragma once

class Animal;

/**
 * @interface IVetClinic
 * @brief Вет-клиника, чекает здоровье
 */
class IVetClinic {
public:
    virtual ~IVetClinic() = default;
    /**
     * @brief Чекнуть здоровость животного
     * @param animal - ссылка на животное
     * @return bool - здорово ли?
     */
    virtual bool CheckHealth(const Animal& animal) const = 0;
};