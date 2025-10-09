#include <iostream>
using namespace std;

int main() {
    // 4 переменных разных типов
    int a = 10;               // целое число
    double b = 3.5;           // число с плавающей точкой
    float c = 2.0f;           // число с плавающей точкой (одинарная точность)
    long d = 100L;            // длинное целое

    // Демонстрация четырёх арифметических операторов

    // 1. Сложение (+)
    double sum = a + b;
    cout << "Slojenie: " << a << " + " << b << " = " << sum << endl;

    // 2. Вычитание (-)
    double diff = d - a;
    cout << "Vichitanie: " << d << " - " << a << " = " << diff << endl;

    // 3. Умножение (*)
    double product = b * c;
    cout << "Umnojenie: " << b << " * " << c << " = " << product << endl;

    // 4. Деление (/)
    double quotient = static_cast<double>(d) / a;
    cout << "Delenie: " << d << " / " << a << " = " << quotient << endl;

    return 0;
}