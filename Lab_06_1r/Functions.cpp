#include "Functions.h"
#include <iostream>
#include <iomanip>
#include <cstdlib>

using namespace std;

// Формування масиву випадковими числами
void fillArray(int p[], int n, int i)
{
    if (i >= n)
        return;

    p[i] = rand() % 55 - 20;

    fillArray(p, n, i + 1);
}

// Виведення масиву
void printArray(const int p[], int n, int i)
{
    if (i >= n)
    {
        cout << endl;
        return;
    }

    cout << setw(4) << p[i];

    printArray(p, n, i + 1);
}

// Обчислення кількості від'ємних парних елементів
int countNegativeEven(const int p[], int n, int i)
{
    if (i >= n)
        return 0;

    int count = 0;

    if (p[i] < 0 && p[i] % 2 == 0)
        count = 1;

    return count + countNegativeEven(p, n, i + 1);
}

// Обчислення суми від'ємних парних елементів
int sumNegativeEven(const int p[], int n, int i)
{
    if (i >= n)
        return 0;

    int sum = 0;

    if (p[i] < 0 && p[i] % 2 == 0)
        sum = p[i];

    return sum + sumNegativeEven(p, n, i + 1);
}

// Заміна від'ємних парних елементів нулями
void replaceNegativeEven(int p[], int n, int i)
{
    if (i >= n)
        return;

    if (p[i] < 0 && p[i] % 2 == 0)
        p[i] = 0;

    replaceNegativeEven(p, n, i + 1);
}
