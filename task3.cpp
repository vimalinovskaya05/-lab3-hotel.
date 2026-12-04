#include <iostream>
using namespace std;

int main() {
    int floor;

    do {
        cout << "Введите этаж (1..12): ";
        cin >> floor;
    } while (floor < 1 || floor > 12);

    int first = floor * 100 + 1;
    int last = floor * 100 + 20;
    cout << "Диапазон номеров: " << first << " ... " << last << endl;

    return 0;
}
