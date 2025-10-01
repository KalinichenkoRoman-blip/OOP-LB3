#include <iostream>
#include "Date.h"
#include <windows.h>
// Створити клас Date для роботи з датами у форматі «рік.місяць.день». Дата представляється структурою із трьома полями типу unsigned int: для року,
//місяця й дня.Клас повинен включати не менше трьох функцій ініціалізації :числами, рядком вигляду «рік.місяць.день»(наприклад, «2004.08.31») і датою.
//Обов'язковими операціями є: обчислення дати через задану кількість днів, вирахування заданого кількості днів з дати, визначення високосного року,
//присвоєння й одержання окремих частин(рік, місяць, день), порівняння дат(рівно, до, після), обчислення кількості днів між датами.
using namespace std;
int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    // 1. Конструктор за замовчуванням
    cout << "1. Конструктор за замовчуванням:" << endl;
    Date date1;
    cout << "date1: ";
    date1.Display();
    cout << endl;

    // 2. Конструктор з параметрами
    cout << "2. Конструктор з параметрами:" << endl;
    Date date2(2023, 12, 25);
    cout << "date2: ";
    date2.Display();
    cout << endl;

    // 3. Конструктор з рядком
    cout << "3. Конструктор з рядком:" << endl;
    Date date3("2024.03.15");
    cout << "date3: ";
    date3.Display();
    cout << endl;

    // Демонстрація роботи методів

    cout << "Чи високосний рік у date2: " << (date2.isLeapYear() ? "так" : "ні") << endl;

    Date future1 = date2.addDays(30);
    cout << "date2 + 30 днів: ";
    future1.Display();

    cout << "Різниця між date2 і date3: " << date2.daysBetween(date3) << " днів" << endl;
    Date a, b, c;
    // Ініціалізація об'єкта a
    a = a.Init(2023, 9, 10);
    cout << "Об'єкт a: ";
    a.Display();
    // Перевірка на високосний рік
    cout << "Високосний рік: " << (a.isLeapYear() ? "так" : "ні") << endl;
    // Додавання днів
    const Date future2 = a.addDays(15); // Додано const
    cout << "Через 15 днів: ";
    future2.Display();
    cout << "Введіть дату для об'єкта b:" << endl;
    b.Read();
    cout << "Об'єкт b: ";
    b.Display();
    cout << "Введіть дату для об'єкта c:" << endl;
    c.Read();
    cout << "Об'єкт c: ";
    c.Display();
    // Порівняння дат
    if (b.equals(c)) 
    {
        cout << "Дати b і c рівні" << endl;
    }
    else if (b.isBefore(c)) 
    {
        cout << "Дата b раніше за дату c" << endl;
    }
    else 
    {
        cout << "Дата b пізніше за дату c" << endl;
    }
    // Різниця в днях
    cout << "Різниця в днях: " << b.daysBetween(c) << endl;
    system("pause");
    return 0;
}