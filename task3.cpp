// Задание 2, часть 3. Сколько положительных, отрицательных и нулевых элементов

#include <iostream>
using namespace std;

// Функция заполняет массив result:
// result[0] - положительные, result[1] - отрицательные, result[2] - нули.
// Массив, переданный в функцию, меняется "по-настоящему" - это видно в main.
void countElements(int arr[], int size, int result[])
{
    result[0] = 0;
    result[1] = 0;
    result[2] = 0;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] > 0)
            result[0]++;
        else if (arr[i] < 0)
            result[1]++;
        else
            result[2]++;
    }
}

int main()
{
    setlocale(LC_ALL, "Russian");

    const int SIZE = 8;
    int numbers[SIZE];

    cout << "Введите " << SIZE << " чисел: ";
    for (int i = 0; i < SIZE; i++)
    {
        cin >> numbers[i];
    }

    int result[3];
    countElements(numbers, SIZE, result);

    cout << "Положительных: " << result[0] << endl;
    cout << "Отрицательных: " << result[1] << endl;
    cout << "Нулей: " << result[2] << endl;

    return 0;
}
