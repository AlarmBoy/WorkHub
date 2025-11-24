#include <iostream>
using namespace std;

class Bucket {
public:
    int volume;  // Общий объём ведра в литрах
    int used;    // Сколько литров уже налито

    // Конструктор
    Bucket(int v, int u) : volume(v), used(u) {}

    // Метод опустошения ведра
    void flush() {
        used = 0;
    }

    // Метод наполнения ведра на v литров
    int fill(int v) {
        int freeSpace = volume - used;  // Сколько свободного места
        if (v <= freeSpace) {
            // Всё помещается
            used += v;
            return 0;
        } else {
            // Помещается только часть
            int overflow = v - freeSpace;
            used = volume;  // Заполняем до максимума
            return overflow;
        }
    }
};

// Тестовый код
int main() {
    Bucket test_01(12, 3);
    cout << "1) " << test_01.volume << ", " << test_01.used << "\n"; // 12, 3
    int rest = test_01.fill(14);
    cout << "2) " << test_01.used << ", " << rest << "\n";  // 12, 5
    
    test_01.flush();
    rest = test_01.fill(8);
    cout << "3) " << test_01.used << ", " << rest << "\n";   // 8, 0

    return 0;
}