#include "../include/Thing.h"

Thing::Thing(int number) : number_(number) {}
int Thing::GetNumber() const { return number_;}
void Thing::SetNumber(int number) { number_ = number;}