#include <iostream>
#include <string>
#include <windows.h>

using namespace std;

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    string s1, s2, res = "";

    cout << "Введіть перший рядок: ";
    getline(cin, s1);

    cout << "Введіть другий рядок: ";
    getline(cin, s2);

    for (int i = 0; i < s1.length(); i++) {
        if (s2.find(s1[i]) == string::npos) {
            res += s1[i];
        }
    }

    cout << "Результат: " << res << endl;

    return 0;
}
