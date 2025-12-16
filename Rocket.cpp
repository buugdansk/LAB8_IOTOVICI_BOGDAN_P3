#include "Rocket.h"
Rocket::Rocket(string n) : Vehicle(n) {
}
void Rocket::start() {
    cout << "start " << name << endl;
}