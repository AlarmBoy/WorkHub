#include <iostream>
using namespace std;

double squared_sum(double a, double b) {
    return (a + b) * (a + b);
}

int main() {
    cout << squared_sum(12, 6) << "\n";   // 324
    cout << squared_sum(12, -6) << "\n";  // 36
    return 0;
}