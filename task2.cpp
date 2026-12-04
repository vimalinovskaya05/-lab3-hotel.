#include <iostream>
using namespace std;

int main() {
    int guests;
    int countAll = 0;      // всего заявок
    int countMoreThan2 = 0; // заявок более чем на 2 гостей

    cout << "Вводите количество гостей (0 - конец):" << endl;
    cin >> guests;

    while (guests != 0) {
        if (guests < 0) {
            cout << "Отрицательное значение пропущено" << endl;
        } else {
            countAll++;
            if (guests > 2) {
                countMoreThan2++;
            }
        }
        cin >> guests;
    }

    cout << "Всего заявок: " << countAll << endl;
    cout << "Заявок более чем на 2 гостей: " << countMoreThan2 << endl;

    return 0;
}
