#include <iostream>
#include <string>

using namespace std;

void si();
void nose();
void no();

int main () {
	int op, opc;

		cout << "Seleccione el parcial que desea:" << endl;
    	cout << "1.- Primer parcial" << endl;
    	cin >> op;
    	
    	switch(op) {
    		case 1:
    		cout << "ejercicios" << endl;
    		cin >> opc;
    		
    		switch(opc) {
    			case 1:
				si();
				break;
				
				case 2:
				nose();
				break;
				
				case 3:
				no();
				break;
			}
		break;
		}
return 0;
}
	
	void si() {
		cout << "Hola" << endl;
	}
	
	void nose() {
		cout << "Como" << endl;
	}
	
	void no() {
	cout << "Estas" << endl;
	};