#include "../include/VetClinic.h"
#include "../include/Animal.h"

bool VetClinic::CheckHealth(const Animal& a) const {
    return (a.GetFood() <= 10);
}