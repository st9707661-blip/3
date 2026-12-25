// Завдання 2, варіант 1. Ввести номер студента і вивести його номер та ініціали (оператор switch).
// Дані задано так, щоб вибір здійснювався з семи варіантів.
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
    int number;
    cout << "Введіть номер студента (від 1 до 7): ";
    cin >> number;

    switch (number)
    {
    case 1:
        cout << "Студент № 1: А. В. Бондаренко" << endl;
        break;
    case 2:
        cout << "Студент № 2: О. І. Ковальчук" << endl;
        break;
    case 3:
        cout << "Студент № 3: М. С. Мельник" << endl;
        break;
    case 4:
        cout << "Студент № 4: Д. П. Шевченко" << endl;
        break;
    case 5:
        cout << "Студент № 5: К. О. Ткаченко" << endl;
        break;
    case 6:
        cout << "Студент № 6: І. Р. Кравченко" << endl;
        break;
    case 7:
        cout << "Студент № 7: В. М. Олійник" << endl;
        break;
    default:                     // спрацьовує, якщо жоден case не підійшов
        cout << "Студента з номером " << number << " немає у списку" << endl;
    }
    return 0;
}
