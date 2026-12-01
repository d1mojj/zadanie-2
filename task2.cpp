// Задание 2, часть 2. Среднее арифметическое элементов массива

#include <iostream>
using namespace std;

// В функцию передаём массив и его размер.
// Размер нужен, потому что функция сама не знает, сколько в массиве элементов.
double average(int arr[], int size)
{
    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum += arr[i];
    }
    return (double)sum / size; // (double) - чтобы деление было с дробной частью
}

int main()
{
    setlocale(LC_ALL, "Russian");

    const int SIZE = 5;
    int numbers[SIZE];

    cout << "Введите " << SIZE << " чисел: ";
    for (int i = 0; i < SIZE; i++)
    {
        cin >> numbers[i];
    }

    cout << "Среднее арифметическое: " << average(numbers, SIZE) << endl;

    return 0;
}
