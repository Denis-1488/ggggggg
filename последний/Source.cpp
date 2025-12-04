#include "Header.h"

int main() {
    setlocale(LC_ALL, "");
    AutoSalon salon;
    int choice;

    while (true) {
        cout << "\n=== Меню автосалону ===\n";
        cout << "1. Додати автомобіль\n";
        cout << "2. Видалити автомобіль\n";
        cout << "3. Показати всі автомобілі\n";
        cout << "4. Знайти автомобіль\n";
        cout << "5. Вихід\n";
        cout << "Ваш вибір: ";
        cin >> choice;

        cin.ignore();

        if (choice == 1) {
            string name;
            double price;

            cout << "Введіть назву авто: ";
            getline(cin, name);
            cout << "Введіть ціну: ";
            cin >> price;

            salon.addCar(Car(name, price));
            cout << "Автомобіль додано!\n";
        }
        else if (choice == 2) {
            string name;
            cout << "Введіть назву авто для видалення: ";
            getline(cin, name);

            salon.removeCar(name);
        }
        else if (choice == 3) {
            salon.showAll();
        }
        else if (choice == 4) {
            string name;
            cout << "Введіть назву авто для пошуку: ";
            getline(cin, name);

            salon.findCar(name);
        }
        else if (choice == 5) {
            cout << "Вихід...\n";
            break;
        }
        else {
            cout << "Невірний вибір!\n";
        }
    }

    return 0;
}
