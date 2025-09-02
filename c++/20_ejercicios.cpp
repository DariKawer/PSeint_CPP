#include <iostream>
#include <cmath>
#include <windows>

using namespace std;


int main() {
    int op;
    cout << "Escoge que ejercicio deseas:" << endl;
    cout << "1. Costo terreno" << endl;
    cout << "2. Conversion de horas" << endl;
    cout << "3. Calificaci\242n final" << endl;
    cout << "4. Distancia final" << endl;
    cout << "5. Valor de Y usando x" << endl;
    cout << "6. Centigrados a Fahrenheit" << endl;
    cout << "7. Pies a cm, m, yd, in" << endl;
    cout << "8. Articulo precio venta" << endl;
    cout << "9. Radio circulo" << endl;
    cout << "10. Dolares a pesos" << endl;
    cout << "11. Ecuacion larga" << endl;
    cout << "12. Radio de esfera" << endl;
    cout << "13. Valor de Z usando W y E" << endl;
    cout << "14. Dolares a yenes, pesetas, libras y marcos" << endl;
    cout << "15. Angulo a radianes y formulas hiperbolicas" << endl;
    cout << "16. Angulo a radianes y tangente, secante y sus arco" << endl;
    cout << "17. Radianes y tangente, secante y sus arco" << endl;
    cout << "18. Angulo a radianes y seno, coseno y cotangente" << endl;
    cout << "19. Valor de Y, W, Z usando A y B" << endl;
    cout << "20. INE" << endl;
    cin >> op;

    int l, ccuadrado, area, cfinal; //caso 1
    int hrs, mins, segs, d;         //caso 2
    int c1, c2, c3, c4, calfinal;  //caso 3
    string nombre;                 //caso 3
    int t, km; // caso 4
    int y, x; // caso 5
    int celsius, fahren; //caso 6
    int ft, in, yd, cm, m; //case 7
    int costo, util, imp, pventa; //caso 8
    int r; //caso 9
    int dolar, total; //caso 10
    int z, w, b, f; //caso 11
    int vol; //cas0 12
    int yenes, pesetas, libras, marcos; // caso 14
    int ang, radian, senhiper, coshiper, tanhiper, sec; //caso 15
    int tangente, cotangente, secante, cosecante; // caso 16
    int a; //caso 17
    int sen, co, arcotangente;//caso 18
    int domicilio, clave, curp, nacimiento, seccion, sexo, registro, vigencia;	//caso 20

    switch (op) {
    case 1:
        cout << "Ingrese la longitud en metros" << endl;
        cin >> l;

        cout << "Ingrese el costo del metro cuadrado" << endl;
        cin >> ccuadrado;

        area = pow(l, 2);
        cfinal = area * ccuadrado;

        cout << "El costo del terreno es: " << cfinal << endl;
        break;

    case 2:
        cout << "Ingrese la cantidad de horas a convertir" << endl;
        cin >> hrs;

        d = hrs / 24;
        mins = hrs * 60;
        segs = hrs * 3600;

        cout << "Cantidad en dias: " << d << endl;
        cout << "Cantidad en minutos: " << mins << endl;
        cout << "Cantidad en segundos: " << segs << endl;
        break;

    case 3:
        cout << "Ingrese el nombre del alumno:" << endl;
        cin >> nombre;
        cin.ignore();

        cout << "Ingrese calificacion 1" << endl;
        cin >> c1;

        cout << "Ingrese calificacion 2" << endl;
        cin >> c2;

        cout << "Ingrese calificacion 3" << endl;
        cin >> c3;

        cout << "Ingrese calificacion 4" << endl;
        cin >> c4;

        calfinal = (c1 * 0.30) + (c2 * 0.20) + (c3 * 0.10) + (c4 * 0.40);

        cout << "Nombre del alumno: " << nombre << endl;
        cout << "Calificacion final: " << calfinal << endl;
        break;
        
    case 4:
    	cout << "Ingrese el tiempo en segundos" << endl;
    	cin >> t;
    	
    	km=300000*t;
    	
    	cout << "Disntacia recorrida en " << t << " segundos es de " << km << endl;
    	break;
    	
    case 5:
    	cout << "Ingrese el valor x" << endl;
    	cin >> x;
    
    	y = 3 * pow(x, 2) + 7 * x - 15;
    	
    	cout << "El valor de Y es: " << y << endl;
    	break;
    	
    case 6:
    	cout << "Ingrese los grados Centigrados" << endl;
    	cin >> celsius;
    	
    	fahren=9/5*(celsius)-32;
    	
    	cout << "La temperatura fahrenheit es " << fahren << endl;
    	break;
    	
    case 7:
    	cout << "Ingrese el numero de pies" << endl;
    	cin >> ft;
    	
    	in=ft*12;
    	yd=ft/3;
    	cm=in*2.54;
    	m=cm/100;
    	
    	cout << "Yardas: " << yd << endl;
    	cout << "Pulgadas: " << in << endl;
    	cout << "Centimetros: " << cm << endl;
    	cout << "Metros: " << m << endl;
    	break;
    	
    case 8:
    	cout << "Ingrese nombre del articulo" << endl;
    	cin >> nombre;
    	
    	cout << "Ingrese costo del articulo" << endl;
    	cin >> costo;
    	
    	util=costo*150/100;
    	imp=costo*15/100;
    	pventa=costo+util+imp;
    	
    	cout << "Nombre del producto:" << nombre << endl;
    	cout << "Utilidad:" << util << endl;
    	cout << "Impuesto:" << imp << endl;
    	cout << "Precio Venta:" << pventa << endl;
    	break;
    	
    case 9:
    	cout << "Ingrese radio del circulo" << endl;
    	cin >> r;
    	
    	area=3.1416*pow(r, 2);
    	
    	cout << "Area: " << area << endl;
    	break;
    	
    case 10:
    	cout << "Ingrese dolares a comprar" << endl;
    	cin >> dolar;
    	
    	total=dolar*16.99;
    	
    	cout << "Cantidad a pagar en pesos: " << total << endl;
    	break;
    	
    case 11:
    	cout << "Ingrese valor de  x: " << endl;
    	cin >> x;
    	
    	cout << "Ingrese valor de  y: " << endl;
    	cin >> y;
    	
    	cout << "Ingrese valor de  z: " << endl;
    	cin >> z;
    	
    	cout << "Ingrese valor de  w: " << endl;
    	cin >> w;
    	
    	cout << "Ingrese valor de  b: " << endl;
    	cin >> b;
    	
    	f = pow((4 * pow(x, 2) * pow(y, 2) * sqrt(2 * z * w)), 2) / (4 * sqrt(x) / pow(b, 3.0 / 4.0));
    	
    	cout << "Resultado de F: " << f << endl;
    	break;
    	
    case 12:
    	cout << "Ingrese radio de la esfera: " << endl;
    	cin >> r;

    	vol = (4.0 / 3.0) * 3.1416 * pow(r, 3);
    	area = 4 * 3.1416 * pow(r, 2);
    	
    	cout << "Volumen de esfera: " << vol << endl;
    	cout << "Area de esfera: " << area << endl;
    	break;
    	
    case 13:
    	cout << "Ingrese valor de w:" << endl;
    	cin >> w;

    	z = 1 / (sqrt(2 * 3.1416) * exp(-pow(w, 2) / 2));
    	
    	cout << "Resultado de z: " << z << endl;
    	break;
    	
    case 14:
    	cout << "Ingrese dolares a comprar: " << endl;
    	cin >> dolar;
    	
    	yenes = dolar * 139.13;
		pesetas = dolar * 17.37;
		libras = dolar * 0.80;
		marcos = dolar * 1.82;
		
		cout << "Cantidad a pagar en  yenes: " << yenes << endl;
		cout << "Cantidad a pagar en  pesetas: " << pesetas << endl;
		cout << "Cantidad a pagar en  libras: " << libras << endl;
		cout << "Cantidad a pagar en  marcos: " << marcos << endl;
		break;
		
	case 15:
		cout << "Ingrese angulo en grados:" << endl;
		cin >> ang;
		
		radian=ang*3.1416/180;
		
		senhiper = sinh(radian);
    	coshiper = cosh(radian);
    	tanhiper = senhiper / coshiper;
    	sec = 1 / coshiper;
		
		cout << "Seno hiperbolico: " << senhiper << endl;
		cout << "Coseno hiperbolico: " << coshiper << endl;
		cout << "Tangente hiperbolica: " << tanhiper << endl;
		cout << "Secante: " << sec << endl;
		break; 
		
	case 16:
		cout << "Ingrese angulo en grados:" << endl;
		cin >> ang;
		
		radian=ang*3.146/180;
		tangente=sin(radian)/cos(radian);
		cotangente=cos(radian)/sin(radian);
		secante=1/cos(radian);
		cosecante=1/sin(radian);
		
		cout << "Tangente: " << tangente << endl;
		cout << "Cotangente: " << cotangente << endl;
		cout << "Secante: " << secante << endl;
		cout << "Cosecante: " << cosecante << endl;
		break;
		
	case 17:
		cout << "Ingrese angulo en radianes:" << endl;
		cin >> radian;
		
		tangente=sin(radian) / cos(radian);
		cotangente=cos(radian) / sin(radian);
		secante=1/cos(radian);
		cosecante=1/sin(radian);
		
		cout << "Tangente: " << tangente << endl;
		cout << "Cotangente: " << cotangente << endl;
		cout << "Secante: " << secante << endl;
		cout << "Cosecante: " << cosecante << endl;
		break;
		
	case 18:
		cout << "Ingrese angulo en grados: " << endl;
		cin >> ang;
		
		radian=ang*3.1416/180;
		
		sen = sin(radian);
		co = cos(radian);
		arcotangente = atan(sen / co);
		
		cout << "Seno: " << sen << endl;
		cout << "Coseno: " << co << endl;
		cout << "Arco Tangente: " << arcotangente << endl;
		break;
		
		
	case 19:
		cout << "Ingrese valor de A:" << endl;
		cin >> a,
		
		cout << "Ingrese valor de B:" << endl;
		cin >> b;
		
		y = 3 * pow(a, 2) * pow(b, 2) * sqrt(2 * a);
		w = sqrt(pow(2, a) * a) * (3 * pow(a, 2) * pow(b, 2) * sqrt(2 * a));
		z = 12 * sqrt(a) / pow(b, 3.0 / 4.0);
		
		cout << "Resultado de Y: " << y << endl;
		cout << "Resultado de W: " << w << endl;
		cout << "Resultado de Z: " << z << endl;
		break;
		
	case 20:
		cout << "Ingrese nombre completo empezando por apellidos" << endl;
		cin >> nombre;
		
		cout << "Ingrese domicilio completo" << endl;
		cin >> domicilio;
		
		cout << "Ingrese clave de elector" << endl;
		cin >> clave;
		
		cout << "Ingrese CURP completo" << endl;
		cin >> curp;
		
		cout << "Ingrese fecha de nacimiento" << endl;
		cin >> nacimiento;
		
		cout << "Ingrese sección" << endl;
		cin >> seccion;
		
		cout << "Ingrese sexo (H/M)" << endl;
		cin >> sexo;
		
		cout << "Ingrese año de registro" << endl;
		cin >> registro;
		
		cout << "Ingrese vigencia" << endl;
		cin >> vigencia; 
		break;
  
	default:
      cout << "Opción inválida." << endl;
    }
    
    
    return 0;
}
