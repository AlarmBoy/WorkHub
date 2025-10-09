#include <iostream>
#include <string>

using namespace std;

int main() {
    // Текстовый массив с названиями цифр от 0 до 9
    string digits[] = {
        "zero", "one", "two", "three", "four",
        "five", "six", "seven", "eight", "nine"
    };

    int number;
    cout << "Vvedite tsifru (from 0 to 9): ";
    cin >> number;

    // Проверяем, что введена именно цифра (от 0 до 9)
    if (number >= 0 && number <= 9) {
        cout << "Name: " << digits[number] << endl;
    } else {
        cout << "mda: FROM 0 TO 9!!!!!!!!!" << endl;
    }

    return 0;
}