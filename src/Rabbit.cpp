#include "../include/Rabbit.h"

Rabbit::Rabbit(int food, int kindness) : Herbo(food, kindness) {}
std::string Rabbit::GetName() const { return "Rabbit";}