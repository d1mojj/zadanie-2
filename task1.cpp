// Задание 2, часть 1. Разница в днях между двумя датами

#include <iostream>
using namespace std;

// Функция: високосный ли год?
// Високосный, если делится на 4, но не на 100. Или делится на 400.
bool isLeapYear(int year)
{
    if (year % 400 == 0) return true;
    if (year % 100 == 0) return false;
    if (year % 4 == 0)   return true;
    return false;
}

// Функция: сколько дней прошло от 1 января 1 года до этой даты
int daysFromStart(int day, int month, int year)
{
    int daysInMonth[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

    int days = 0;

    // Все полные годы до нашего года
    for (int y = 1; y < year; y++)
    {
        if (isLeapYear(y))
            days += 366;
        else
            days += 365;
    }

    // Все полные месяцы до нашего месяца
    for (int m = 1; m < month; m++)
    {
        days += daysInMonth[m - 1]; // месяц 1 -> индекс 0
        if (m == 2 && isLeapYear(year))
            days += 1; // в високосном феврале 29 дней
    }

    // И дни текущего месяца
    days += day;

    return days;
}

// Главная функция задания: принимает 6 параметров (две даты)
int daysBetween(int d1, int m1, int y1, int d2, int m2, int y2)
{
    int diff = daysFromStart(d2, m2, y2) - daysFromStart(d1, m1, y1);
    if (diff < 0)
        diff = -diff; // разница всегда положительная
    return diff;
}

int main()
{
    setlocale(LC_ALL, "Russian");

    int d1, m1, y1, d2, m2, y2;

    cout << "Первая дата (день месяц год через пробел): ";
    cin >> d1 >> m1 >> y1;
    cout << "Вторая дата (день месяц год через пробел): ";
    cin >> d2 >> m2 >> y2;

    cout << "Разница: " << daysBetween(d1, m1, y1, d2, m2, y2) << " дн." << endl;

    return 0;
}
