#include <iostream>
#include <cmath>
#include <windows.h>
using namespace std;

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int N;
    cout << u8"Введіть двоцифрове число N: ";
    cin >> N;

    if (abs(N) < 10 || abs(N) > 99) {
        cout << u8"Помилка: це не двоцифрове число." << endl;
        cout << u8"\nНатисніть Enter для завершення...";
        cin.ignore();
        cin.get();
        return 0;
    }

    int tens = abs(N) / 10;
    int ones = abs(N) % 10;

    int sum = tens + ones;
    int product = tens * ones;

    cout << u8"Кількість десятків: " << tens << endl;
    cout << u8"Кількість одиниць: " << ones << endl;
    cout << u8"Сума цифр: " << sum << endl;
    cout << u8"Добуток цифр: " << product << endl;

    cout << u8"\nНатисніть Enter для завершення...";
    cin.ignore();
    cin.get();
    return 0;
}
