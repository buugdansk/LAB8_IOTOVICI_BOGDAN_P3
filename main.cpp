#include <iostream>
#include <vector>
#include "Car.h"
#include "Rocket.h"
using namespace std;
int main() {
    vector<Vehicle*> vehicles;

    vehicles.push_back(new Car("red car"));
    vehicles.push_back(new Car("awesome car"));
    vehicles.push_back(new Car("expensive car"));
    vehicles.push_back(new Rocket("NASA rocket"));
    vehicles.push_back(new Rocket("intercontinental ballistic missile rocket"));
    vehicles.push_back(new Rocket("toy rocket"));
    
    for (int i = 0; i < vehicles.size(); i++) {
        vehicles[i]->start();
    }

    for (int i = 0; i < vehicles.size(); i++) {
        delete vehicles[i];
    }

    return 0;
}