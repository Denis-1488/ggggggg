#pragma once

#include <iostream>
#include <string>
#include <map>
using namespace std;

// ------------------  лас Car ------------------
class Car {
private:
    string name;
    double price;

public:
    Car() : name(""), price(0) {}
    Car(string n, double p) : name(n), price(p) {}

    string getName() const { return name; }
    double getPrice() const { return price; }

    void setName(const string& n) { name = n; }
    void setPrice(double p) { price = p; }

    void show() const {
        cout << name << " Ч " << price << "$" << endl;
    }
};

// ------------------  лас AutoSalon ------------------
class AutoSalon {
private:
    map<string, Car> cars;

public:
    void addCar(const Car& car) {
        cars[car.getName()] = car;
    }

    void removeCar(const string& name) {
        if (cars.erase(name))
            cout << "јвтомоб≥ль \"" << name << "\" видалено.\n";
        else
            cout << "јвтомоб≥ль \"" << name << "\" не знайдено.\n";
    }

    void showAll() const {
        if (cars.empty()) {
            cout << "јвтосалон порожн≥й.\n";
            return;
        }

        cout << "\n--- јвтомоб≥л≥ в автосалон≥ ---\n";
        for (const auto& pair : cars) {
            pair.second.show();
        }
        cout << "-------------------------------\n";
    }

    void findCar(const string& name) const {
        auto it = cars.find(name);
        if (it != cars.end()) {
            cout << "«найдено: ";
            it->second.show();
        }
        else {
            cout << "јвтомоб≥ль \"" << name << "\" не знайдено.\n";
        }
    }
};

