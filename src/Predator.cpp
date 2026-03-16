#include "../include/Predator.h"

Predator::Predator(int food) : Animal(food) {}
bool Predator::IsContactEligible() const { return false;}