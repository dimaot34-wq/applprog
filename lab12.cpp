#include <iostream>
#include <windows.h>

using namespace std;

class CorrectFraction {
private:
    int num;
    int den;

public:
    CorrectFraction(int n = 0, int d = 1) {
        num = n;
        den = (d != 0) ? d : 1;
    }

    ~CorrectFraction() {}

    void setNum(int n) { num = n; }
    void setDen(int d) { if (d != 0) den = d; }

    int getNum() { return num; }
    int getDen() { return den; }

    bool operator==(CorrectFraction f) { return num * f.den == f.num * den; }
    bool operator!=(CorrectFraction f) { return num * f.den != f.num * den; }
    bool operator>(CorrectFraction f)  { return num * f.den > f.num * den; }
    bool operator<(CorrectFraction f)  { return num * f.den < f.num * den; }
    bool operator>=(CorrectFraction f) { return num * f.den >= f.num * den; }
    bool operator<=(CorrectFraction f) { return num * f.den <= f.num * den; }

    void print() {
        cout << num << "/" << den;
    }
};

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int n1, d1, n2, d2;
    cout << "Введіть перший дріб (чисельник і знаменник): ";
    cin >> n1 >> d1;
    cout << "Введіть другий дріб (чисельник і знаменник): ";
    cin >> n2 >> d2;

    CorrectFraction f1(n1, d1);
    CorrectFraction f2(n2, d2);

    cout << "\nДріб 1: "; f1.print();
    cout << "\nДріб 2: "; f2.print();
    cout << "\n\n";

    cout << "f1 == f2 : " << (f1 == f2 ? "True" : "False") << endl;
    cout << "f1 != f2 : " << (f1 != f2 ? "True" : "False") << endl;
    cout << "f1 >  f2 : " << (f1 > f2  ? "True" : "False") << endl;
    cout << "f1 <  f2 : " << (f1 < f2  ? "True" : "False") << endl;
    cout << "f1 >= f2 : " << (f1 >= f2 ? "True" : "False") << endl;
    cout << "f1 <= f2 : " << (f1 <= f2 ? "True" : "False") << endl;

    return 0;
}
