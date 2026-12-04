#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Введите число ночей (1..14): ";
    cin >> n;

    int total = 0;
    for (int i = 1; i <= n; i++) {
        if (i <= 7) {
            total = total + 60;
        } else {
            total = total + 50;
        }
        cout << "После " << i << "-й ночи стоимость: " << total << endl;
    }

    return 0;
}
