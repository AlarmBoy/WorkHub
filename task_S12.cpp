#include <iostream>
using namespace std;

int main() {
    int i = 1;          // начинаем с 1
    long long sum = 0;  // используем long long на случай больших сумм

    while (i <= 1000) {
        if (i % 7 == 0) {
            sum += i;
        }
        i += 4;  // шаг 4
    }

    cout << "Sum: " << sum << endl;
    return 0;
}