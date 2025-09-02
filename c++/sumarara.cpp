#include <iostream>
using namespace std;

int main() {
	int op1, num, N, a, b, c;
	cout << "Elige de los 3" << endl;
	cin >> op1;
	
	switch(op1) {
		case 1:
			cout << "Ingrese hasta que numero quieres " << endl;
			cin >> num;
	
			for(int i=1; i<=num; i++) {
				if( i % 2 == 0 ) {
					cout << "El numero " << i << " es par" << endl;
				} else {
					cout << "El numero " << i << " es impar" << endl;
				}	
			}
		break;
		
		case 2:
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
		break;
		
		case 3:
			cout << "ta dificil manito" << endl;
		break;
	}
    return 0;
}
