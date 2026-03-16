#include "../include/Monkey.h"

Monkey::Monkey(int food, int kindness) : Herbo(food, kindness) {}
std::string Monkey::GetName() const { return "Monkey";}