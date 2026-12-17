#include <iostream>
#include <cmath>
#include <cstdlib>
#include <ctime>
#include <windows.h>

using namespace std;

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    srand(time(0));

    double a[100];
    int n;
    cout << "Введіть розмір масиву: ";
    cin >> n;

    cout << "Масив: ";
    for (int i = 0; i < n; i++) {
        a[i] = rand() % 30 + 1;
        cout << a[i] << " ";
    }
    cout << endl;

    double dob = 1;
    cout << "Точні квадрати: ";
    for (int i = 0; i < n; i++) {
        int r = sqrt(a[i]);
        if (r * r == a[i]) {
            cout << a[i] << " ";
            dob *= a[i];
        }
    }
    cout << endl;
    cout << "Добуток: " << dob << endl;

    return 0;
}
