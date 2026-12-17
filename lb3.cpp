#include <iostream>
#include <windows.h>

using namespace std;

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int totalPeople = 240;
    int capacityLAZ = 40;
    int capacityPAZ = 30;
    int variantCount = 0;

    cout << "Можливі варіанти перевезення " << totalPeople << " екскурсантів:" << endl;
    cout << "     ЛАЗ | ПАЗ" << endl;

    int x = 0;
    do {
        int y = 0;
        do {
            if (x * capacityLAZ + y * capacityPAZ == totalPeople) {
                cout << "       " << x << " | " << y << endl;
                variantCount++;
            }
            y++;
        } while (y * capacityPAZ <= totalPeople);
        x++;
    } while (x * capacityLAZ <= totalPeople);

    cout << "Загальна кількість можливих варіантів: " << variantCount << endl;
    return 0;
}
