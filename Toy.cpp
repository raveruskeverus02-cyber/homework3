#include "Toy.h"
#include <iostream>

using namespace std;

Toy::Toy() {
    cout << "Вызван конструктор по умолчанию Toy()" << endl;
    name = new string("Без названия");
    ageLimit = new int(0);
    price = new double(0.0);
    hasBattery = new bool(false);
}

Toy::Toy(string n, int age, double p, bool battery) {
    cout << "Вызван конструктор с параметрами Toy(...)" << endl;
    name = new string(n);
    ageLimit = new int(age >= 0 ? age : 0);
    price = new double(p >= 0.0 ? p : 0.0);
    hasBattery = new bool(battery);
}

Toy::Toy(const Toy& other) {
    cout << "Вызван конструктор копирования Toy(const Toy&)" << endl;
    name = new string(*other.name);
    ageLimit = new int(*other.ageLimit);
    price = new double(*other.price);
    hasBattery = new bool(*other.hasBattery);
}

Toy::~Toy() {
    cout << "Вызван деструктор ~Toy() для объекта: " << *name << endl;
    delete name;
    delete ageLimit;
    delete price;
    delete hasBattery;
}

void Toy::setName(string n) {
    cout << "Вызван метод setName()" << endl;
    *name = n;
}

void Toy::setAgeLimit(int age) {
    cout << "Вызван метод setAgeLimit()" << endl;
    if (age >= 0) {
        *ageLimit = age;
    }
    else {
        cout << "Ошибка: возраст не может быть отрицательным!" << endl;
    }
}

void Toy::setPrice(double p) {
    cout << "Вызван метод setPrice()" << endl;
    if (p >= 0.0) {
        *price = p;
    }
    else {
        cout << "Ошибка: цена не может быть отрицательной!" << endl;
    }
}

void Toy::setHasBattery(bool battery) {
    cout << "Вызван метод setHasBattery()" << endl;
    *hasBattery = battery;
}

string Toy::getName() const {
    cout << "Вызван метод getName()" << endl;
    return *name;
}

int Toy::getAgeLimit() const {
    cout << "Вызван метод getAgeLimit()" << endl;
    return *ageLimit;
}

double Toy::getPrice() const {
    cout << "Вызван метод getPrice()" << endl;
    return *price;
}

bool Toy::getHasBattery() const {
    cout << "Вызван метод getHasBattery()" << endl;
    return *hasBattery;
}

void Toy::play() const {
    cout << "Вызван специфичный метод play()" << endl;
    cout << ">>> Играем с игрушкой «" << *name << "» (рекомендуется от " << *ageLimit << " лет). ";
    if (*hasBattery) {
        cout << "Включаем питание — игрушка светится и издаёт звуки!" << endl;
    }
    else {
        cout << "Батарейки не нужны — играем вручную!" << endl;
    }
}
