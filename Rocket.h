#pragma once
#include "Vehicle.h"
class Rocket : public Vehicle {
public:
    Rocket(string n);
    void start() override;
};