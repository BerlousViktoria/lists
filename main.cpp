#include "train.h"
#include "trainlist.h"
#include <set>
#include <string>
#include <stdlib.h>
#include <iostream>

using namespace std;

void showMenu() {
    cout << "\n=============================\n";
    cout << "1. Додати новий потяг \n";
    cout << "2. Вивести список всіх потягів \n";
    cout << "3. Знайти рейси після 15:00 \n";
    cout << "0. Вихід\n";
    cout << "=============================\n";
}


int main() {
    system("chcp 1251 & cls");
    system("cls");

    int choice = -1;
    string date;
    TrainList avtopark;

    avtopark.addTrain(Train("Київ", 101, "05.11.2025", "18:30"));
    avtopark.addTrain(Train("Франківськ", 102, "05.11.2025", "14:00"));

    do {
        showMenu();
        cout << "Ваш вибір: ";

        if (!(cin >> choice)) {
            printf("Помилка введення! Потрібно ввести число!\n");
            cin.clear();
            cin.ignore(100, '\n');
            choice = -1;
        }

        switch (choice) {
        case 1: {
            cout << "== Введення потягу == \n";
            Train newTrain;
            cin >> newTrain;
            avtopark.addTrain(newTrain);
            cout << "Успішно додано!\n";
            break;
        }
        case 2: {
            cout << "\n==== Список всіх рейсів ====\n";
            avtopark.printAllTrains();
            break;
        }
        case 3: {
            cout << "\n==== Фільтрація рейсів ====\n";
            cout << "Введіть дату відправлення потяга: ";
            cin >> date;
            avtopark.printFilteredTrains(date);
            break;
        }
        case 0: {
            cout << "Завершення програми.\n";
            break;
        }
        default: {
            if (choice != -1) {
                cout << "Помилка введення! Невірний пункт меню.\n";
            }
            break;
        }
        }

        if (choice != 0 && choice != -1) {
            system("pause");
            system("cls");
        }


    } while (choice != 0);


    system("pause");
    return 0;
}