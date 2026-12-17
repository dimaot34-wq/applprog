#include <iostream>
#include <iomanip>
#include <windows.h>

using namespace std;

class IntUnsNumber {
private:
    int whole;
    int frac;

public:
    IntUnsNumber(int w = 0, int f = 0) {
        whole = w;
        frac = f % 1000;
    }

    IntUnsNumber(const IntUnsNumber& other) {
        whole = other.whole;
        frac = other.frac;
    }

    IntUnsNumber(double d) {
        whole = (int)d;
        frac = (int)((d - whole) * 1000 + 0.5);
    }

    ~IntUnsNumber() {}

    void setWhole(int w) { whole = w; }
    void setFrac(int f) { frac = f % 1000; }

    int getWhole() { return whole; }
    int getFrac() { return frac; }

    void multiply(int k) {
        int total = (whole * 1000 + frac) * k;
        whole = total / 1000;
        frac = total % 1000;
        if (frac < 0) frac = -frac;
    }

    void print() {
        cout << whole << "." << setfill('0') << setw(3) << frac << endl;
    }
};

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    IntUnsNumber a(3, 250);
    cout << "Число a (ініціалізація): ";
    a.print();

    IntUnsNumber b(a);
    cout << "Число b (копія a): ";
    b.print();

    IntUnsNumber c = 2.125;
    cout << "Число c (перетворення з double): ";
    c.print();

    int k;
    cout << "Введіть ціле число для множення: ";
    cin >> k;

    a.multiply(k);
    cout << "a * " << k << " = ";
    a.print();

    return 0;
}
