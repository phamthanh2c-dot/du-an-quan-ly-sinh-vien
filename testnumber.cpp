#include <iostream>
using namespace std;

int inputInt() {
    int x;

    while (!(cin >> x)) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Nhap sai! Vui long nhap lai: ";
    }

    return x;
}