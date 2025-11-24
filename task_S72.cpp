#include <iostream>
using namespace std;

class CreditCard {
public:
    int Number;
    float Balance;

    CreditCard(int number, float balance) : Number(number), Balance(balance) {}

    void Put(float amount) {
        if (amount > 0) {
            Balance += amount;
        }
    }

    void Take(float amount) {
        if (amount > 0 && amount <= Balance) {
            Balance -= amount;
        }
    }
};

// Функция перевода денег с одной карты на другую
void Transfer(CreditCard& C1, CreditCard& C2, float V) {
    // Проверка: одна и та же карта?
    if (C1.Number == C2.Number) {
        cout << "Oshibka. Ta Je karta, perevesti nelza.\n";
        return;
    }

    // Проверка: достаточно ли средств на C1?
    if (V <= 0) {
        cout << "Oshibka. Summa doljna bit bolshe zero.\n";
        return;
    }

    if (C1.Balance < V) {
        cout << "Oshibka. Net Degeg " << C1.Number << " dla perevoda " << V << " rub.\n";
        return;
    }

    // Выполняем перевод
    C1.Take(V);
    C2.Put(V);
    cout << "Perevod " << V << " rub. s karti " << C1.Number << " na kartu " << C2.Number << " vipolnen uspeshno.\n";
}

// Пример использования
int main() {
    CreditCard card1(1234, 100.0f);
    CreditCard card2(5678, 50.0f);
    CreditCard card3(1234, 200.0f); // та же карта, что и card1 (по номеру)

    // Успешный перевод
    Transfer(card1, card2, 30.0f);
    cout << "Balance card1: " << card1.Balance << ", card2: " << card2.Balance << "\n\n";

    // Попытка перевода больше, чем есть на балансе
    Transfer(card1, card2, 200.0f);
    cout << "\n";

    // Попытка перевода на ту же карту (по номеру)
    Transfer(card1, card3, 10.0f);

    return 0;
}