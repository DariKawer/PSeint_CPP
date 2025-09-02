#include <iostream>

using namespace std;

int main() {
	int N, a, b, c;
	char op1;
do {
	cout << "Ingrese cantidad de numeros a imprimir" << endl;
	cin >> N;
	
	if (N <= 0) {
        cout << "El numero debe ser mayor que cero" << endl;
    } else {
        cout << "Los " << N << " primeros numeros de la secuencia son:" << endl;

        a = 0;
        b = 1;

        cout << a << endl;

        if (N > 1) {
            cout << b << endl;
        }

        for (int i = 3; i <= N; i++) {
            c = a + b;

            cout << c << endl;

            a = b;
            b = c;
        }
    }
    cout << "------------------------------------" << endl;
    cout << "Quieres reiniciar? (y/n)" << endl;
    cin >> op1;
    cout << "------------------------------------" << endl;
} while (op1 == 'y' || op1 == 'Y');

cout << "Saliendo...";

	return 0;
}