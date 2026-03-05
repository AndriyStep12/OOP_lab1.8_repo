#include <iostream>
#include "Fraction.h"

using namespace std;

int main() {
    system("chcp 1251>nul");

    Fraction f1, f2, res;

    cout << "--- Перший дріб ---\n";
    f1.Read();
    cout << "\n--- Другий дріб ---\n";
    f2.Read();

    cout << "\nРезультати:\n";
    cout << "Дріб 1: "; f1.Display();
    cout << "Дріб 2: "; f2.Display();
    cout << "-----------------------\n";

    cout << "Додавання: ";
    res = f1.Add(f2);
    res.Display();

    cout << "Віднімання: ";
    res = f1.Sub(f2);
    res.Display();

    cout << "Множення: ";
    res = f1.Mul(f2);
    res.Display();

    cout << "\nПорівняння:\n";
    cout << "Дріб 1 > Дріб 2: " << (f1.IsGreater(f2) ? "Так" : "Ні") << endl;
    cout << "Дріб 1 < Дріб 2: " << (f1.IsLess(f2) ? "Так" : "Ні") << endl;
    cout << "Дріб 1 == Дріб 2: " << (f1.IsEqual(f2) ? "Так" : "Ні") << endl;

    return 0;
}