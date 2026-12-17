#include <iostream>
#include <string>
#include <windows.h>

using namespace std;

class Movie {
private:
    string Name;
    string Date;
    double Cost;
    string DayOfWeek;

public:
    void input() {
        cout << "Назва фільму: ";
        cin >> Name;
        cout << "Дата сеансу: ";
        cin >> Date;
        cout << "Ціна квитка: ";
        cin >> Cost;
        cout << "День тижня: ";
        cin >> DayOfWeek;
    }

    string getDayOfWeek() { return DayOfWeek; }

    void print() {
        cout << "Фільм: " << Name << ", дата: " << Date << ", ціна: " << Cost << " грн" << endl;
    }
};

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    Movie MovieTheater[100];
    int n;
    cout << "Введіть кількість сеансів: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "\nСеанс " << i + 1 << ":" << endl;
        MovieTheater[i].input();
    }

    string day;
    cout << "\nВведіть день тижня для пошуку: ";
    cin >> day;

    cout << "\nСеанси у день \"" << day << "\":" << endl;
    bool found = false;
    for (int i = 0; i < n; i++) {
        if (MovieTheater[i].getDayOfWeek() == day) {
            MovieTheater[i].print();
            found = true;
        }
    }

    if (!found) {
        cout << "Сеансів у цей день немає." << endl;
    }

    return 0;
}
