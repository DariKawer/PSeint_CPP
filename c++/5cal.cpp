#include <iostream>

using namespace std;

int main() {
	float cal, res, acum=0;
	for(int i=1; i<=5; i++) {
		cout << "Ingrese la calificacion " << i << endl;
		cin >> cal;
		
		acum = acum + cal;
	}
	
	res = acum / 5;
	cout << "Promedio final " << res << endl;
}