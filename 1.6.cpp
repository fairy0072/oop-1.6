#include <iostream>
#include <windows.h>
#include "Equilateral.h"

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    // 1. Створення об'єкта через Read()
    cout << "--- Об'єкт 1 (через введення) ---" << endl;
    Equilateral eq1;
    eq1.Read();
    eq1.Display();

    // 2. Створення через Init з використанням вкладеного класу прямо
    cout << "\n--- Об'єкт 2 (через ініціалізацію) ---" << endl;
    Equilateral::Triangle t2; // Звертаємось до вкладеного класу
    t2.Init(5, 5, 5);

    Equilateral eq2;
    if (eq2.Init(t2)) {
        cout << "Успішно створено: " << eq2.toString() << endl;
    }

    // 3. Масив об'єктів
    cout << "\n--- Масив об'єктів (2 елементи) ---" << endl;
    Equilateral arr[2];
    for (int i = 0; i < 2; i++) {
        cout << "Елемент масиву #" << i + 1 << ":" << endl;
        arr[i].Read();
    }

    cout << "\nВміст масиву:" << endl;
    for (int i = 0; i < 2; i++) {
        arr[i].Display();
    }

    return 0;
}