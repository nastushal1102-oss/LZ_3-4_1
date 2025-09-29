#include <windows.h>
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    int n;
    double sum = 0.0;

    cout << "Введіть n: ";
    cin >> n;

    for (int k = 1; k <= n; k += 2) {
        sum += 1.0 / (k * (k + 2));
    }

    cout << "Сума = " << sum << endl;
    return 0;
}
