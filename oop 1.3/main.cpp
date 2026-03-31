#include <iostream>
#include "Matrix.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "Ukrainian");

    Matrix m1(2, 2);
    m1.setElement(0, 0, 1); m1.setElement(0, 1, 2);
    m1.setElement(1, 0, 3); m1.setElement(1, 1, 4);

    Matrix m2(2, 2);
    m2.setElement(0, 0, 5); m2.setElement(0, 1, 6);
    m2.setElement(1, 0, 7); m2.setElement(1, 1, 8);

    cout << "Матриця m1:\n";
    m1.Display();

    cout << "Матриця m2:\n";
    m2.Display();

    cout << "Елемент m1 з індексом (0, 1): " << m1.getElement(0, 1) << "\n\n";

    cout << "Додавання (m1 + m2):\n";
    Matrix m3 = m1.add(m2);
    m3.Display();

    cout << "Віднімання (m2 - m1):\n";
    Matrix m4 = m2.subtract(m1);
    m4.Display();

    cout << "Множення (m1 * m2):\n";
    Matrix m5 = m1.multiply(m2);
    m5.Display();

    cout << "Множення m1 на число 10:\n";
    Matrix m6 = m1.multiplyByScalar(10);
    m6.Display();

    return 0;
}