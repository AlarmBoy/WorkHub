#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int A, B;
    
    // Ввод данных
    cout << "Enter A and B (B > A): ";
    cin >> A >> B;

    // Проверка условия B > A
    if (B <= A) {
        cout << "Oshibka: doljno B > A." << endl;
        return 1;
    }

    // Открываем файл для записи
    ofstream file("output");
    if (!file.is_open()) {
        cout << "Nelza sozdat file 'output'." << endl;
        return 1;
    }

    // Цикл от A до B (включительно)
    for (int i = A; i <= B; i++) {
        file << i * 3 << '\n';
    }

    file.close();
    cout << "Result in 'output'." << endl;

    return 0;
}