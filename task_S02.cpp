#include <iostream>
using namespace std;

int main() {
    int dividend = 23;   // делимое
    int divisor = 5;     // делитель

    // Оператор деления нацело — это обычное деление целых чисел: /
    int quotient = dividend / divisor;

    // Оператор остатка от деления — %
    int remainder = dividend % divisor;

    cout << "Delimoe: " << dividend << endl;
    cout << "Delitel: " << divisor << endl;
    cout << "Chastnoe(delenie natselo): " << quotient << endl;
    cout << "Ostatok: " << remainder << endl;

    // Проверка: dividend == quotient * divisor + remainder
    cout << "\nProverka: " << quotient << " * " << divisor 
         << " + " << remainder << " = " << quotient * divisor + remainder << endl;

    return 0;
}