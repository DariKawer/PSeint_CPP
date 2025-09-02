#include <iostream>

using namespace std;

int factorial(int n) {
    if (n <= 1) {
        return 1;
    }
    return n * factorial(n - 1);
}

int main() {
    int cantidad;
    cout << "Cantidad a mostrar:" << endl;
    cin >> cantidad;

    cout << "1! + ";
    for (int i = 2; i <= cantidad; i += 2) {
        for (int j = 3; j <= cantidad; j += 3) {
            cout << "\n" << i << "! / (" << j << " * n^2)";
            if (i != cantidad || j != cantidad) {
                cout << " + ";
            }
        }
    }

    return 0;
}