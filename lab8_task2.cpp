#include <iostream>
#include <windows.h>

using namespace std;

class Line {
private:
    double a, b, c;

public:
    void input() {
        cout << "Введіть коефіцієнти a, b, c: ";
        cin >> a >> b >> c;
    }

    void print() {
        cout << "Рівняння прямої: " << a << "x + " << b << "y + " << c << " = 0" << endl;
    }

    void intersections() {
        if (a != 0)
            cout << "Перетин з віссю OX: (" << -c / a << ", 0)" << endl;
        else
            cout << "Пряма не перетинає вісь OX" << endl;

        if (b != 0)
            cout << "Перетин з віссю OY: (0, " << -c / b << ")" << endl;
        else
            cout << "Пряма не перетинає вісь OY" << endl;
    }
};

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    Line l;
    l.input();
    l.print();
    l.intersections();

    return 0;
}
