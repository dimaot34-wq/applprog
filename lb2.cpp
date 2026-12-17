#include <iostream>
#include <windows.h>

using namespace std;

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int A, B;
    cout << "Введіть ціле число A: ";
    cin >> A;
    cout << "Введіть ціле число B: ";
    cin >> B;

    bool condition = (A % 2 != 0) != (B % 2 != 0);
    if (condition) {
        cout << "Результат: True (тільки одне з чисел непарне)." << endl;
    } else {
        cout << "Результат: False (або обидва непарні, або обидва парні)." << endl;
    }
    return 0;
}
