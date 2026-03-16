#include <iostream>
#include <memory>
#include <../third_party/boost-di/include/di.hpp>

#include "../include/Zoo.h"
#include "../include/VetClinic.h"
#include "../include/Monkey.h"
#include "../include/Rabbit.h"
#include "../include/Tiger.h"
#include "../include/Wolf.h"
#include "../include/Chair.h"
#include "../include/CleanTool.h"

void RunApp(std::shared_ptr<Zoo> zoo) {
    int choice = 0;
    do {
        std::cout << std::endl;
        std::cout << "U'r in ZOO";
        std::cout << std::endl;
        std::cout << "1. Dobavit' animal";
        std::cout << std::endl;
        std::cout << "2. Rashod edy";
        std::cout << std::endl;
        std::cout << "3. Zhivotnye v zoo seichas";
        std::cout << std::endl;
        std::cout << "4. Print inventory";
        std::cout << std::endl;
        std::cout << "5. Vyhod";
        std::cout << std::endl;
        std::cout << "Ur Vybor: ";

        std::cin >> choice;

        switch (choice) {
        case 1: {
            std::cout << "Select animal type:\n";
            std::cout << std::endl;
            std::cout << "1. Monkey";
            std::cout << std::endl;
            std::cout << "2. Rabbit";
            std::cout << std::endl;
            std::cout << "3. Tiger";
            std::cout << std::endl;
            std::cout << "4. Wolf";
            std::cout << std::endl;

            int type;
            std::cin >> type;

            int food;
            std::cout << "Est v den': ";
            std::cin >> food;

            std::shared_ptr<Animal> animal;
            if (type == 1 || type == 2) {
                int kindness;
                std::cout << "Vvedi dobrotu (0-10): ";
                std::cin >> kindness;
                if (type == 1) {
                    animal = std::make_shared<Monkey>(food, kindness);
                }
                else {
                    animal = std::make_shared<Rabbit>(food, kindness);
                }
            } else if (type == 3) {
                animal = std::make_shared<Tiger>(food);
            } else if (type == 4) {
                animal = std::make_shared<Wolf>(food);
            } else {
                std::cout << "Poprobui zanovo)))";
                std::cout << std::endl;
                break;
            }

            if (zoo->AddAnimal(animal)) {
                std::cout << "Dobavili";
                std::cout << std::endl;
            } else {
                std::cout << "Ono boleet";
                std::cout << std::endl;
            }
            break;
        }
        case 2: {
            std::cout << "Edy v den': " << zoo->GetTotalFood() << " kg";
            std::cout << std::endl;
            break;
        }
        case 3: {
            auto contacts = zoo->GetContactAnimals();
            if (contacts.empty()) {
                std::cout << "Net zhivotnyh";
                std::cout << std::endl;
            } else {
                std::cout << "Seichas v zooparke:";
                std::cout << std::endl;
                for (const auto& a : contacts) {
                    std::cout << "   " << a->GetName() << " (eda: " << a->GetFood() << " kg)";
                    std::cout << std::endl;
                }
            }
            break;
        }
        case 4:
            zoo->PrintInventory();
            break;
        case 5:
            std::cout << "Poka";
            break;
        default:
            std::cout << "Poprobui zanovo)))";
        }
    } while (choice != 5);
}

int main() {
    auto injector = boost::di::make_injector(boost::di::bind<IVetClinic>.to<VetClinic>());
    auto zoo = injector.create<std::shared_ptr<Zoo>>();
    for (int i = 1; i <= 10; ++i) {
        zoo->AddThing(std::make_shared<Chair>());
    }
    for (int i = 1; i <= 3; ++i) {
        zoo->AddThing(std::make_shared<CleanTool>());
    }
    RunApp(zoo);
    return 0;
}