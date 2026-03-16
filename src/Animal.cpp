#include "../include/Animal.h"

Animal::Animal(int food) : food_(food), number_(0) {}
int Animal::GetFood() const { return food_;}
int Animal::GetNumber() const { return number_;}
void Animal::SetNumber(int number) { number_ = number;}