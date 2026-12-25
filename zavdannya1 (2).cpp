// Завдання 1, варіант 1. Дано тризначне додатне число N.
// Розкласти його на цифри та знайти добуток його парних цифр (оператори if, if...else).
#include <iostream>
#ifdef _WIN32
#include <windows.h>
#endif
using namespace std;

int main()
{
#ifdef _WIN32
    SetConsoleCP(65001);         // українські літери в консолі Windows
    SetConsoleOutputCP(65001);
#endif
    int N;
    cout << "Введіть тризначне додатне число N: ";
    cin >> N;

    if (N < 100 || N > 999)
    {
        cout << "Помилка: число має бути тризначним і додатним (від 100 до 999)" << endl;
        return 1;
    }

    // Розкладаємо число на цифри
    int d1 = N / 100;          // сотні
    int d2 = N / 10 % 10;      // десятки
    int d3 = N % 10;           // одиниці
    cout << "Цифри числа: " << d1 << ", " << d2 << ", " << d3 << endl;

    int product = 1;           // добуток парних цифр
    int count = 0;             // кількість парних цифр

    if (d1 % 2 == 0) { product *= d1; count++; }
    if (d2 % 2 == 0) { product *= d2; count++; }
    if (d3 % 2 == 0) { product *= d3; count++; }

    if (count == 0)
        cout << "У числі " << N << " немає парних цифр" << endl;
    else
        cout << "Добуток парних цифр = " << product << endl;

    return 0;
}
