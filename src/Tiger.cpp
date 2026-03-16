#include "../include/Tiger.h"

Tiger::Tiger(int food) : Predator(food) {}
std::string Tiger::GetName() const { return "Tiger";}