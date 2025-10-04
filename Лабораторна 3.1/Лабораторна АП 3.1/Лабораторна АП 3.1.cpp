// Лабораторна АП 3.1.cpp
// < Якимів Наталія >
// Лабораторна робота № 3.1
// Розгалуження, задане формулою: функція однієї змінної. // Варіант 1

#include <iostream>
#include <cmath>
using namespace std;

double ctg(double v) {
    return cos(v) / sin(v);
}

int main() {
    double x;
    double y;
    double A;
    double B;

    cout << "Введіть x: ";
    cin >> x;

    A = 1 + 9 * x;

    if (x <= 0)
        B = log(sin(x)) + pow(x, 7); // x^7
    else if (0 < x && x <= 3)
        B = ctg(x + 1) / 2;
    else if (x > 3)
        B = 3 * x - pow(x, 5);

    y = A + B;

    cout << endl;
    cout << "1) y = " << y << endl;

    cin.get();
    return 0;
}
