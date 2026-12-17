// Лабораторная работа № 1. Вариант 4.
// Треугольник по основанию и высоте.

#include <iostream>
#include <windows.h> // Для настройки кодировки консоли
#include <clocale>   // Для setlocale

using namespace std;

// Вычисление площади треугольника
double triangleArea(double a, double h) {
    return a * h / 2;
}

// Вычисление периметра треугольника
double trianglePerimeter(double a, double b, double c) {
    return a + b + c;
}

int main() {
    // Переключаем консоль на UTF-8
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    // Локаль для корректной работы потоков и вывода десятичных чисел
    setlocale(LC_ALL, "C.UTF-8");
    // Примечание: если "C.UTF-8" не поддерживается вашей ОС,
    // замените на setlocale(LC_ALL, "Russian"); 
    // или вообще уберите эту строку — для русского текста хватит одной консоли.

    int choice;
    double a, b, c, h;

    do {
	// Расчёт площади треугольника
        cout << "\n=== Вариант 4: Расчёт характеристик треугольника ===\n";
	cout << "1. Площадь треугольника (кв. ед.)\n";
	cout << "2. Периметр треугольника (ед.)\n";
	cout << "Программа для расчёта характеристик треугольника\n";
        cout << "1. Площадь треугольника\n";
        cout << "2. Периметр треугольника\n";
        cout << "0. выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Введите основание и высоту: ";
                cin >> a >> h;

                if (a <= 0 || h <= 0) {
                    cout << "Ошибка: значения должны быть положительными.\n";
                    break;
                }
		cout << "Результат вычисления площади: ";
                cout << "Площадь = " << triangleArea(a, h) << "\n";
                break;

            case 2:
                cout << "Введите три стороны: ";
                cin >> a >> b >> c;

                if (a <= 0 || b <= 0 || c <= 0 ||
                    a + b <= c || a + c <= b || b + c <= a) {
                    cout << "Ошибка: стороны не образуют треугольник.\n";
                    break;
                }

                cout << "Периметр = "
                     << trianglePerimeter(a, b, c) << "\n";
                break;

            case 0:
                cout << "Работа завершена.\n";
                break;

            default:
                cout << "Такого пункта нет.\n";
        }

    } while (choice != 0);

    return 0;
}