#include <iostream>
#include <clocale>
#include "Toy.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    cout << "=== 1. Создание динамического объекта ===" << endl;
    Toy* toy = new Toy("Конструктор", 5, 1500.0, false);

    cout << "\n=== 2. Изменение полей через методы Set ===" << endl;
    toy->setName("Робот-трансформер");
    toy->setAgeLimit(6);
    toy->setPrice(2499.90);
    toy->setHasBattery(true);

    cout << "\n=== 3. Чтение полей через методы Get ===" << endl;
    cout << "Название: " << toy->getName() << endl;
    cout << "Возраст: " << toy->getAgeLimit() << "+" << endl;
    cout << "Цена: " << toy->getPrice() << " руб." << endl;
    cout << "На батарейках: " << (toy->getHasBattery() ? "Да" : "Нет") << endl;

    cout << "\n=== 4. Вызов специфичного метода ===" << endl;
    toy->play();

    cout << "\n=== 5. Удаление динамического объекта ===" << endl;
    delete toy;

    return 0;
}
