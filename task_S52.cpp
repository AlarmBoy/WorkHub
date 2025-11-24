#include <iostream>

// 1) Принимает int
void print(int a) {
    std::cout << a << std::endl;
}

// 2) Принимает float
void print(float a) {
    std::cout << a << std::endl;
}

// 3) Принимает char
void print(char a) {
    std::cout << a << std::endl;
}

// 4) Принимает два int
void print(int a, int b) {
    std::cout << a << std::endl;
    std::cout << b << std::endl;
}

// Пример использования
int main() {
    print(42);           // вызов версии (1)
    print(3.14f);        // вызов версии (2)
    print('A');          // вызов версии (3)
    print(10, 20);       // вызов версии (4)

    return 0;
}