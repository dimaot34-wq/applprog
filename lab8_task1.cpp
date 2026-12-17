#include <iostream>
#include <string>
#include <windows.h>

using namespace std;

class ZooAnimal {
private:
    string name;
    int cageNumber;
    int weightDate;
    int weight;

public:
    ZooAnimal() {
        name = "Nameless";
        cageNumber = 9999;
        weightDate = 101;
        weight = 100;
    }

    ZooAnimal(string n, int cage, int wDate, int w) {
        name = n;
        cageNumber = cage;
        weightDate = wDate;
        weight = w;
    }

    ~ZooAnimal() {}

    void Create(string n, int cage, int wDate, int w) {
        name = n;
        cageNumber = cage;
        weightDate = wDate;
        weight = w;
    }

    void changeWeight(int pounds);
    int reptWeight();

    string reptName() { return name; }
    int reptWeightDate() { return weightDate; }

    int daysSinceLastWeighed(int today) {
        return today - weightDate;
    }
};

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    ZooAnimal bozo;
    bozo.Create("Bozo", 408, 1027, 400);
    cout << "Ім'я тварини: " << bozo.reptName() << endl;
    cout << "Дата зважування: " << bozo.reptWeightDate() << endl;
    cout << "Днів з останнього зважування: " << bozo.daysSinceLastWeighed(1040) << endl;

    ZooAnimal defAnimal;
    cout << "За замовчуванням: " << defAnimal.reptName() << ", дата: " << defAnimal.reptWeightDate() << endl;

    ZooAnimal lion("Simba", 102, 200, 190);
    cout << "З параметрами: " << lion.reptName() << ", днів минуло: " << lion.daysSinceLastWeighed(215) << endl;

    return 0;
}
