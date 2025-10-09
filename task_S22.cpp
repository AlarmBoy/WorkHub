#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ifstream file("output");
    
    // Проверяем, успешно ли открыт файл
    if (!file.is_open()) {
        cerr << "Oshibka: ne mogu open file 'output'" << endl;
        return 1;
    }
    
    int number;
    int n = 1; // Порядковый номер, начинаем с 1
    
    // Читаем числа из файла по одному в цикле
    while (file >> number) {
        cout << n << ". Chislo " << number << endl;
        n++;
    }
    
    // Закрываем файл (необязательно, деструктор сделает это автоматически)
    file.close();
    
    return 0;
}