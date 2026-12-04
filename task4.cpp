#include <iostream>
using namespace std;

int main() {
    int floors, rooms;
    cout << "Введите количество этажей (1..8): ";
    cin >> floors;
    cout << "Введите количество комнат на этаже (1..8): ";
    cin >> rooms;

    for (int f = 1; f <= floors; f++) {
        for (int r = 1; r <= rooms; r++) {
            cout << f * 100 + r << " ";
        }
        cout << endl;
    }

    return 0;
}
