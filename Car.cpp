#include "Car.h"
Car::Car(string n) : Vehicle(n) {
}
void Car::start() {
    cout << "start " << name << endl;
}