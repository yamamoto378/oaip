#include <iostream>

using namespace std;

int main() {
    int k;
    double S = 0.0;

    cout << "Введите натуральное число k: ";
    cin >> k;

    for (int i = 1; i <= k; i++) {
        // Используем 1.0 * k или static_cast<double>(k), чтобы избежать целочисленного деления
        S += 4.3 * i + static_cast<double>(k) / (i * i);
    }

    cout << "Результат S = " << S << endl;

    return 0;
}

