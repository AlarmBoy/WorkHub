#include <iostream>
using namespace std;

void sort(int arr[10]) {
    // Сортировка пузырьком по убыванию
    for (int i = 0; i < 10 - 1; i++) {
        for (int j = 0; j < 10 - 1 - i; j++) {
            if (arr[j] < arr[j + 1]) {
                // Обмен элементов
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int a[10] = {0, 8, 3, 6, 5, 4, 9, 2, 8, 12};
    sort(a);
    
    // Вывод отсортированного массива
    for (int i = 0; i < 10; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
    
    return 0;
}