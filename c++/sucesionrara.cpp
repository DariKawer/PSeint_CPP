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

    int j = 3;
    for (int i = 2; i <= cantidad; i += 2) {
        cout << i << "! / " << j << "n^2";
        
        if (i != cantidad) {
            cout << " + ";
        }

        j += 3;
    }

    return 0;
}
