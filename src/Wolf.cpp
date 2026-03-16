#include "../include/Wolf.h"

Wolf::Wolf(int food) : Predator(food) {}
std::string Wolf::GetName() const { return "Wolf";}