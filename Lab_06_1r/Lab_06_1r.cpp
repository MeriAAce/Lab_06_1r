// Lab_06_1r.cpp
// Ацедонська Марія Зорянівна
// Лабораторна робота № 6.1
// Пошук елементів одновимірного масиву рекурсивним способом
// Варіант 15

#include <iostream>
#include <cstdlib>
#include <ctime>
#include "Functions.h"

using namespace std;

int main()
{
    const int n = 20;
    int p[n];

    srand(static_cast<unsigned int>(time(0)));

    // Формування масиву
    fillArray(p, n);

    cout << "Початковий масив:" << endl;
    printArray(p, n);

    // Обчислення кількості та суми
    int count = countNegativeEven(p, n);
    int sum = sumNegativeEven(p, n);

    // Заміна елементів нулями
    replaceNegativeEven(p, n);

    cout << "\nКількість від'ємних парних елементів: "
        << count << endl;

    cout << "Сума від'ємних парних елементів: "
        << sum << endl;

    cout << "\nМодифікований масив:" << endl;
    printArray(p, n);

    return 0;
}
