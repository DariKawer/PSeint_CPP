#include <iostream>
#include <iomanip>
using namespace std;

int main() {
	cout << "| Nombre Alumno     | Estructura de Datos | Innovacion | Metodologia Agiles | Ingles |  Promedio  | " << endl;
	for(int i = 0; i <= 4; i++){
		cout << "| Ari Daniel        | " << setw(22) << "10 | " << setw(13) << "10 | " << setw(21) << "9 | " << setw(9) << "10 | " << setw(12) << "10 |"<< endl;
	}

	return 0;
}