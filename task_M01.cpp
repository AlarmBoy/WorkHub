#include <iostream>
using namespace std;

int main() {
    // Выводим заголовок (столбцы 1–10)
    cout << "\t"; // Пустая клетка в левом верхнем углу
    for (int col = 1; col <= 10; col++) {
        cout << col << "\t";
    }
    cout << endl;

    // Выводим строки таблицы
    for (int row = 1; row <= 10; row++) {
        cout << row << "\t"; // Номер строки
        for (int col = 1; col <= 10; col++) {
            cout << row * col << "\t";
        }
        cout << endl;
    }

    return 0;
}