#define _USE_MATH_DEFINES
#include <cmath>
#include <iostream>
#include <iomanip>

using namespace std;

// Функция вычисления площади правильного N-угольника со стороной A
double get_square(double A, int N) {
    if (N < 3) {
        // Многоугольник должен иметь хотя бы 3 стороны
        return 0.0;
    }
    return (N * A * A) / (4.0 * tan(M_PI / N));
}

// Пример использования
int main() {
    double A;
    int N;
    cout << "Vvedite dlinu storony A and chislo storon N posledovatelno: ";
    cin >> A >> N;

    double area = get_square(A, N);
    if (area == 0.0 && N < 3) {
        cout << "Oshibka: N doljno bit >= 3." << endl;
    } else {
        cout << fixed << setprecision(6);
        cout << "Ploshad " << N << "-ugolnika so storonoy " << A << " = " << area << endl;
    }

    return 0;
}