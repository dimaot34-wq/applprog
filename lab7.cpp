#include <iostream>
#include <windows.h>

using namespace std;

class Date {
private:
    int day, month, year;

public:
    void setDay(int d) { day = d; }
    void setMonth(int m) { month = m; }
    void setYear(int y) { year = y; }

    int getDay() { return day; }
    int getMonth() { return month; }
    int getYear() { return year; }

    void nextDay() {
        int days[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        if (year % 4 == 0) days[1] = 29;
        day++;
        if (day > days[month - 1]) {
            day = 1;
            month++;
            if (month > 12) {
                month = 1;
                year++;
            }
        }
    }

    void nextMonth() {
        month++;
        if (month > 12) {
            month = 1;
            year++;
        }
    }
};

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    Date d;
    int day, month, year;
    cout << "Введіть день, місяць, рік: ";
    cin >> day >> month >> year;

    d.setDay(day);
    d.setMonth(month);
    d.setYear(year);

    cout << "Поточна дата: " << d.getDay() << "." << d.getMonth() << "." << d.getYear() << endl;

    d.nextDay();
    cout << "Наступний день: " << d.getDay() << "." << d.getMonth() << "." << d.getYear() << endl;

    d.nextMonth();
    cout << "Наступний місяць: " << d.getDay() << "." << d.getMonth() << "." << d.getYear() << endl;

    return 0;
}
