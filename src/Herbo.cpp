#include "../include/Herbo.h"

Herbo::Herbo(int food, int kindness) : Animal(food), kindness_(kindness) {}
bool Herbo::IsContactEligible() const { return kindness_ > 5;}