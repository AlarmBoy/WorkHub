#include <iostream>
using namespace std;

void reverse(const char* str) {
    // Находим конец строки
    const char* end = str;
    while (*end != '\0') {
        end++;
    }
    end--; // Возвращаемся к последнему символу
    
    // Выводим в обратном порядке
    while (end >= str) {
        cout << *end;
        end--;
    }
    cout << endl;
}

int main() {
    reverse("Hello");
    return 0;
}