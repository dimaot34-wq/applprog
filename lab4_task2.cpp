#include <iostream>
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
        a[i] = (rand() % 100) / 10.0;
        cout << a[i] << " ";
    }
    cout << endl;

    double maxEl = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > maxEl) {
            maxEl = a[i];
        }
    }

    double sum = a[n - 1] + maxEl;
    cout << "Максимальний: " << maxEl << endl;
    cout << "Останній: " << a[n - 1] << endl;
    cout << "Сума: " << sum << endl;

    return 0;
}
