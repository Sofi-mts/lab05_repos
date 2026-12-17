// Лабораторна робота № 5.1
// Функції, що містять арифметичний вираз
// Варіант 8
// Кучер, Софія
// Обчислити (P(s*s, t+1) + P(t*t, s+1) ) / ( 1 + P^2(s+t, s*t)),
// де P(a, b) = sin(a*b) / (a*a + b*b)

#include <iostream>
#include <cmath>

using namespace std;

double P(const double a, const double b);       // прототип функції

int main()
{
    double s, t;                                // вхідні дані
    double c;                                   // значення виразу

    cout << "s = "; cin >> s;
    cout << "t = "; cin >> t;

    c = (P(s * s, t + 1) + P(t * t, s + 1)) / (1 + pow(P(s + t, s * t), 2));

    cout << "c = " << c << endl;

    return 0;
}

// допоміжна функція P(a, b) = sin(a*b) / (a^2 + b^2)
double P(const double a, const double b)        // визначення функції
{
    return sin(a * b) / (a * a + b * b);
}
