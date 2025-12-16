#pragma once
#include <iostream>
#include <string>

using namespace std;

class Vehicle {
protected:
    string name; 

public:
    Vehicle(string n);
    ~Vehicle(); 

    virtual void start() = 0;
};