#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

// Функція для знаходження суми додатних елементів (ітераційна)
int SumPositive(int* a, const int size);

// Шаблонна функція для універсальності
template <typename T>
T SumPositive(T* a, const int size);

int main()
{
    const int n = 10;

    int a[n] = { -2, 5, -1, 3, 0, 7, -9, 4, 2, -6 };
    cout << "M int: ";
    for (int i = 0; i < n; i++) cout << setw(4) << a[i];
    cout << endl;

    int s1 = SumPositive(a, n);
    cout << "SumPositive(a, n) = " << s1 << endl;

    int s2 = SumPositive<int>(a, n);
    cout << "SumPositiv = " << s2 << endl;

    double b[n] = { -1.5, 2.2, 0.0, 3.7, -4.4, 5.5, -6.6, 7.1, 8.3, -9.9 };
    cout << "\nM double: ";
    for (int i = 0; i < n; i++) cout << setw(6) << b[i];
    cout << endl;

    double s3 = SumPositive<double>(b, n);
    cout << "SumPositive = " << s3 << endl;

    return 0;
}

// --------- ІТЕРАЦІЙНА ЗВИЧАЙНА ФУНКЦІЯ ---------
int SumPositive(int* a, const int size)
{
    int sum = 0;
    for (int i = 0; i < size; i++)
        if (a[i] > 0)
            sum += a[i];
    return sum;
}

// --------- ІТЕРАЦІЙНА ШАБЛОННА ФУНКЦІЯ ---------
template <typename T>
T SumPositive(T* a, const int size)
{
    T sum = T(); // ініціалізуємо нульовим значенням для будь-якого типу
    for (int i = 0; i < size; i++)
        if (a[i] > 0)
            sum += a[i];
    return sum;
}
