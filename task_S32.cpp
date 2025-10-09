#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char str[1000]; // Буфер для ввода строки
    
    cout << "Enter row: ";
    cin.getline(str, sizeof(str)); // Безопасный ввод строки с пробелами
    
    // Получаем длину строки
    size_t len = strlen(str);
    
    // Указатель на начало строки
    char* ptr = str;
    
    // Проходим по каждому символу строки
    for (size_t i = 0; i < len; i++, ptr++) {
        char ch = *ptr;
        
        // Обработка строчных букв
        if (ch >= 'a' && ch <= 'z') {
            if (ch == 'z') {
                *ptr = 'a'; // z -> a (циклический сдвиг)
            } else {
                *ptr = ch + 1; // обычный сдвиг
            }
        }
        // Обработка заглавных букв
        else if (ch >= 'A' && ch <= 'Z') {
            if (ch == 'Z') {
                *ptr = 'A'; // Z -> A (циклический сдвиг)
            } else {
                *ptr = ch + 1; // обычный сдвиг
            }
        }
        // Не-буквенные символы остаются без изменений
    }
    
    cout << "Result: " << str << endl;
    
    return 0;
}