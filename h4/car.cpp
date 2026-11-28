#include "car.h"
#include <iostream>
using namespace std;

Car::Car() {}

Car::Car(string b, string m)
{
    brand = b;
    model = m;
}

void Car::setEngine()
{
    objEngine.setHorsepower(150);
    objEngine.setDisplacement(2.0);
}

void Car::setWheels()
{
    objWheel1.setSize(17);
    objWheel1.setType("summer tire");

    objWheel2.setSize(17);
    objWheel2.setType("summer tire");

    objWheel3.setSize(17);
    objWheel3.setType("summer tire");

    objWheel4.setSize(17);
    objWheel4.setType("summer tire");
}

string Car::getModel()
{
    return model;
}

void Car::setModel(string m)
{
    model = m;
}

string Car::getBrand()
{
    return brand;
}

void Car::setBrand(string b)
{
    brand = b;
}

void Car::printDetails()
{
    cout << "Brand: " << brand << endl;
    cout << "Model: " << model << endl;

    cout << "Engine horsepower: "
         << objEngine.getHorsepower() << endl;

    cout << "Engine displacement: "
         << objEngine.getDisplacement() << " L" << endl;

    cout << "Wheel size: "
         << objWheel1.getSize() << endl;

    cout << "Wheel type: "
         << objWheel1.getType() << endl;
}
