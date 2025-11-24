#include <iostream>
using namespace std;

class CreditCard {
public:
    int Number;      // Номер карты (4 цифры)
    float Balance;   // Баланс карты в рублях

    // Конструктор
    CreditCard(int number, float balance) : Number(number), Balance(balance) {}

    // Положить деньги на карту
    void Put(float amount) {
        if (amount > 0) {
            Balance += amount;
        }
    }

    // Снять деньги с карты
    void Take(float amount) {
        if (amount > 0 && amount <= Balance) {
            Balance -= amount;
        }
        // Если недостаточно средств — ничего не делаем (можно уточнить логику по желанию)
    }
};

// Демонстрация использования через указатель (оператор ->)
int main() {
    // Создаём объект
    CreditCard firstCC(1234, 50.0f);

    // Создаём указатель на объект
    CreditCard* ptr = &firstCC;

    // Используем методы через указатель
    ptr->Put(30.5f);        // Положили 30.5 рубля
    ptr->Take(20.0f);       // Сняли 20 рублей

    // Выводим текущее состояние
    cout << "Card number: " << ptr->Number << endl;
    cout << "Balance: " << ptr->Balance << " rub." << endl;

    return 0;
}