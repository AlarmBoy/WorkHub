#define _USE_MATH_DEFINES
#include <iostream>
#include <cmath>
#include <algorithm>

using namespace std;

double get_angle(double a, double b, double c) {
    // Проверка: все стороны положительны
    if (a <= 0 || b <= 0 || c <= 0) {
        return -1; // ошибка: недопустимые длины
    }

    // Проверка неравенства треугольника
    if (a + b <= c || a + c <= b || b + c <= a) {
        return -1; // ошибка: не треугольник
    }

    // По теореме косинусов:
    // a² = b² + c² - 2*b*c*cos(α)
    // => cos(α) = (b² + c² - a²) / (2*b*c)
    double cos_alpha = (b * b + c * c - a * a) / (2.0 * b * c);

    // Из-за погрешностей округления cos_alpha может быть вне [-1, 1]
    // Приведём к допустимому диапазону
    cos_alpha = max(-1.0, min(1.0, cos_alpha));

    // Вычисляем угол в радианах, затем переводим в градусы
    double alpha_rad = acos(cos_alpha);
    double alpha_deg = alpha_rad * 180.0 / M_PI;

    return alpha_deg;
}

// Пример использования
int main() {
    cout.precision(6);
    cout << get_angle(5.0, 4.0, 3.0) << endl; // Должно быть ~90
    return 0;
}