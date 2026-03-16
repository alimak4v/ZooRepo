#include <iostream>

#include "../include/Zoo.h"

Zoo::Zoo(std::shared_ptr<IVetClinic> clinic) : clinic_(std::move(clinic)), nextNumber_(1) {}

bool Zoo::AddAnimal(std::shared_ptr<Animal> animal) {
    if (!clinic_->CheckHealth(*animal)) return false;
    animal->SetNumber(nextNumber_++);
    animals_.push_back(std::move(animal));
    return true;
}

void Zoo::AddThing(std::shared_ptr<Thing> thing) {
    thing->SetNumber(nextNumber_);
    ++nextNumber_;
    things_.push_back(std::move(thing));
}

int Zoo::GetTotalFood() const {
    int total = 0;
    for (auto& a : animals_) {
        total += a->GetFood();
    }
    return total;
}

std::vector<std::shared_ptr<Animal>> Zoo::GetContactAnimals() const {
    std::vector<std::shared_ptr<Animal>> result;
    for (auto& a : animals_) {
        if (a->IsContactEligible()) result.push_back(a);
    }
    return result;
}

void Zoo::PrintInventory() const {
    std::cout << std::endl << "Inventar'" << std::endl;
    for (auto& a : animals_) {
        std::cout << "{Animal: " << a->GetName() << "; id: " << a->GetNumber() << "}" << std::endl;
    }
    for (auto& t : things_) {
        std::cout << "{Thing: " << t->GetName() << "; id: " << t->GetNumber() << "}" << std::endl;
    }
    std::cout << std::endl << std::endl;
}