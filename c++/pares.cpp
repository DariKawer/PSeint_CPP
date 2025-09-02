#include <iostream>
#include <cmath>

using namespace std;

int main() {
	int num;
	cout << "Ingrese hasta que numero quieres " << endl;
	cin >> num;
	
	for(int i=1; i<=num; i++) {
		if( i % 2 == 0 ) {
			cout << "El numero " << i << " es par" << endl;
		} else {
			cout << "El numero " << i << " es impar" << endl;
		}	
	}
	
	return 0;
}