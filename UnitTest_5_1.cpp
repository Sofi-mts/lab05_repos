// UnitTest_5_1.cpp
// Unit-тест до лабораторної роботи № 5.1 (варіант 8):
// перевірка функції P(a, b) = sin(a*b) / (a*a + b*b).
// Виконала: Кучер Софія.

#include <iostream>
#include <cmath>
#include <string>

// у файлі програми є власна main(); перейменовуємо її,
// щоб вона не конфліктувала з main() цього тесту
#define main Lab_5_1_main
#include "Lab_5_1.cpp"
#undef main

using namespace std;

int passed = 0;     // кількість успішних перевірок
int failed = 0;     // кількість провалених перевірок

// аналог Assert::AreEqual(expected, actual, tolerance)
void AreEqual(double expected, double actual, double eps, const string& testName)
{
    if (fabs(expected - actual) <= eps)
    {
        cout << "[PASSED] " << testName << endl;
        passed++;
    }
    else
    {
        cout << "[FAILED] " << testName << " (expected " << expected
             << ", got " << actual << ")" << endl;
        failed++;
    }
}

// P(1, 1) = sin(1) / 2
void TestMethod1()
{
    double t = P(1, 1);
    AreEqual(sin(1.0) / 2, t, 1e-12, "TestMethod1: P(1, 1) = sin(1) / 2");
}

// P(2, 0) = sin(0) / 4 = 0
void TestP_2_0()
{
    double t = P(2, 0);
    AreEqual(0.0, t, 1e-12, "TestP_2_0: P(2, 0) = 0");
}

// P(a, b) = P(b, a) - функція симетрична
void TestP_Symmetry()
{
    AreEqual(P(1.5, -0.7), P(-0.7, 1.5), 1e-12, "TestP_Symmetry: P(1.5, -0.7) = P(-0.7, 1.5)");
}

int main()
{
    TestMethod1();
    TestP_2_0();
    TestP_Symmetry();

    cout << endl << "Passed: " << passed << ", failed: " << failed << endl;
    cout << (failed == 0 ? "ALL TESTS PASSED" : "SOME TESTS FAILED") << endl;
    return failed == 0 ? 0 : 1;
}
