#include <iostream>
#include <cmath>
#include <cctype>
#include <iomanip>

using namespace std;
 
int main() {
	int oparcial, op, opestructura, op1, op2;
	char opp;
	
	//declaraciones primer parcial: 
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
    		int clave, nacimiento, seccion, registro, vigencia;	//caso 20
    		string domicilio, curp, sexo; // caso 20
		
		//declaraciones estructura selectiva:
			int descuento, preciototal; //caso 1
			string description; //caso 4
			int cantidad, pUnitario, ctotal; //caso 4
			int cantidadhhs, precioUhhs, costohhs, descuentohhs; //caso 5
			int cantidadb, precioUb, costob, descuentob; //caso 5
			int cantidada, precioUa, costoa; //caso 5
			int tpago, costosdes, costocdes; //caso 5
			int descuentoA; // caso 6
			int prom; // caso 7
			string calfinal1;
			int anguloA, anguloB, anguloC; // caso 8
			int stotal; // caso 9
			int an1tri1, an2tri1, an3tri1; // caso 10
			int lad1tri1, lad2tri1, lad3tri1; // caso 10
			int an1tri2, an2tri2, an3tri2; // caso 10
			int lad1tri2, lad2tri2, lad3tri2; // caso 10
			int templeado, horas, cuota, sueldo; // caso 12
			int h, precioa, preciob; // caso 13
			int mes; // caso 14
			int precio; //caso 15
			int opg, C, F, K, R; // caso 16
			int opa, rad, grad; // caso 17
			string resul; // caso 18
			string marca, origen;  // caso 19
			int pVenta; // caso 19
			int c, e; // caso 20
			int incre, nSueldo; // caso 21
			char letra; // caso 22
			int num1, num2, num3, num4, mayor; // caso 24
			int opc, pesos; // caso 25
			
		//declaraciones estructura repetitiva:
			int num, N, nmayor, nmenor; //caso 1
			int acum; // caso 3
			int vi, vf; // caso 7
			int res; // caso 10
			float pesoa[30], edada[30], prompesoa[10] = {0}, promedada[10] = {0}, prompeso = 0, promedad = 0, genpeso = 0, genedad = 0; // caso 11
			int saldo, interesa, meses, interesm, pagom, saldoin, cuotafija, interes, acum1, acum2, acum3; // caso 12
			int cantidadmeses, capital; // caso 13
			int ano, rentam; // caso 15
			int poblaciona, poblacione, porcentajec, anoa, anod; // caso 16
			int yar, pul, pie; // caso 18
			string nombres[12]; // caso 21
    		int poblaciona1[12], poblacione1[12]; // caso 21
    		string nombres2[200];
    		int poblaciona2[200], poblacione2[200]; // caso 22
    		int cantidadunidades[7], costoprodu[7], costomateriales[7], costouni[7]; // caso 23
			int totalunid, totalprod, totalmat, totalunit, costoprom; // caso 23
			int cantidadunidades1[7], costoprodu1[7], costomateriales1[7], costouni1[7]; // caso 24
			int cantidadproducidas[7] = {0}, cantidadefectuosos[7] = {0}, totaldefec, totalpor, cantidadprod, cantidadefec, porcentaje; // caso 25
    		string planta[5]; // caso 25
    		int cantidad1[9], maximo; // caso 26
    		int totalintm, totalc, totalsaldo, totalg, totalginv, totalgint, tasainta, plazomeses, intm; //caso 27
    		int totalUnidadesF, unidadesFMx, unidadesFMn, trabajadorMasP, trabajadorMenosP, trabaj; // caso 28
    		
	do {
	cout << "------------------------------------" << endl;
	cout << "Ingrese el parcial deseado:" << endl;
	cout << "1. Primer Parcial" << endl;
	cout << "2. Segundo Parcial" << endl;
	cout << "------------------------------------" << endl;
	cin >> oparcial;
	
	switch(oparcial) {
		case 1:
			do {
			cout << "------------------------------------" << endl;
			cout << "           Primer Parcial           " << endl;
			cout << "------------------------------------" << endl;
			cout << "Escoge que ejercicio deseas:" << endl;
    		cout << "1. Costo terreno" << endl;
   			cout << "2. Conversion de horas" << endl;
    		cout << "3. Calificacion final" << endl;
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
    		cout << "------------------------------------" << endl;
    		cin >> op;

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
        			cin.ignore();
    				getline(cin, nombre);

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
    				cin.ignore();
    				getline(cin, nombre);
    	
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
					cin.ignore();
    				getline(cin, nombre);
		
					cout << "Ingrese domicilio completo" << endl;
					cin.ignore();
    				getline(cin, domicilio);
		
					cout << "Ingrese clave de elector" << endl;
					cin >> clave;
		
					cout << "Ingrese CURP completo" << endl;
					cin.ignore();
    				getline(cin, curp);
		
					cout << "Ingrese fecha de nacimiento" << endl;
					cin >> nacimiento;
		
					cout << "Ingrese sección" << endl;
					cin >> seccion;
		
					cout << "Ingrese sexo (H/M)" << endl;
					cin.ignore();
    				getline(cin, sexo);
		
					cout << "Ingrese año de registro" << endl;
					cin >> registro;
		
					cout << "Ingrese vigencia" << endl;
					cin >> vigencia; 
					
					cout << "-----------------------------------------------------" << endl;
					cout << "Nombre:" << endl;
					cout << nombre << endl;
					cout << "Domicilio:" << endl;
					cout << domicilio << endl;
					cout << "Clave:" << endl;
					cout << clave << endl;
					cout << "CURP:" << endl;
					cout << curp << endl;
					cout << "Nacimiento:" << "    " << "Seccion:" << "    " << "Sexo:" << endl;
					cout << nacimiento << "    " << seccion << "    " << sexo << endl;
					cout << registro << "    " << vigencia << endl;
					cout << "-----------------------------------------------------" << endl;
				break;
  
				default:
      				cout << "Opción inválida." << endl;
      			break;
      		}
      			cout << "////////////////////////////////////////////////////////////" << endl;
				cout << "¿Quieres usar otro ejercicio de este primer parcial? (y/n): " << endl;
				cout << "////////////////////////////////////////////////////////////" << endl;
        		cin >> opp;
			} while (opp == 'y' || opp == 'Y');
      	break;
	
		case 2:
			do {
			cout << "------------------------------------" << endl;
			cout << "          Segundo Parcial           " << endl;
			cout << "------------------------------------" << endl;
			cout << "Elige la estructura deseada" << endl;
			cout << "1. Selectiva" << endl;
			cout << "2. Repetitiva" << endl;
			cout << "------------------------------------" << endl;
			cin >> opestructura;
			
			switch(opestructura) {
				case 1:
					do {
					cout << "------------------------------------" <<endl;
					cout << "       Estructura Selectiva         " <<endl;
					cout << "------------------------------------" <<endl;
					cout << "Escoge que ejercicio deseas:" << endl;
					cout << "1. Precio terreno con 10%" <<endl;
					cout << "2. Precio terreno con 17% y 25%" << endl;
					cout << "3. Sacar valor de y con x con 2 formulas" << endl;
					cout << "4. Precio total con descuento usando cantidad pedida" << endl;
					cout << "5. Orden con descuento de 7%" << endl;
					cout << "6. Orden con descuento con 10% y 5%" << endl;
					cout << "7. Calificacion da promedio y sino NA" << endl;
					cout << "8. Triangulo rectangulo, obtusangulo o acutangulo" << endl;
					cout << "9. Trajes con 4 descuentos" << endl;
					cout << "10. Triangulo congruente o no congruentes" << endl;
					cout << "11. Trapecio isosceles o no isosceles" << endl;
					cout << "12. Trabajador con diferente cuota depende del tipo" << endl;
					cout << "13. Terreno A o B cual es mas barato" << endl;
					cout << "14. Meses con numero" << endl;
					cout << "15. Dias a hospedarse con descuento" << endl;
					cout << "16. Celsius a fahren, kelvin y rankine" << endl;
					cout << "17. angulo o radian a senhiper, coshiper y tanhiper" << endl;
					cout << "18. Aspirante rechazado o aceptado" << endl;
					cout << "19. Precio de un auto con impuesto" << endl;
					cout << "20. Valor de X y Y con a,b,c,d,e,f" << endl;
					cout << "21. Incremento de empleado dependiendo del tipo" << endl;
					cout << "22. Letra es vocal o consonante" << endl;
					cout << "23. angulo o radian a tan, sec, cot, cos" << endl;
					cout << "24. Que numero es mayor de 4 numeros" << endl;
					cout << "25. Conversion de pesos, yenes, pesetas, marcos" << endl;
					cout << "26. Centigrados a fahrenheit, fahrenheit a centigrados" << endl;
					cin >> op1;
					
					switch(op1) {
						case 1:
							ccuadrado=400;
							cout << "Ingrese largo" << endl;
							cin >> l;
							
							cout << "Ingrese ancho" << endl;
							cin >> a;
							
							area=l*a;
							
							if(area>400) {
								descuento = area * ccuadrado * 0.10;
								preciototal = area * ccuadrado - descuento;
								cout << "Area del terreno: " << area << endl;
								cout << "Precio total terreno: " << preciototal << endl;
								cout << "Descuento: " << descuento << endl;
							} else {
								preciototal = area * ccuadrado;
								cout << "Precio total terreno: " << preciototal << endl;
							}
						break;
						
						case 2:
							ccuadrado=400;
							cout << "Ingrese largo" << endl;
							cin >> l;
							
							cout << "Ingrese ancho" << endl;
							cin >> a;
							
							area=l*a;
							
							if(area>500) {
								descuento = area * ccuadrado * 0.10;
								preciototal = area * ccuadrado - descuento;
								cout << "Area del terreno: " << area << endl;
								cout << "Precio total terreno: " << preciototal << endl;
								cout << "Descuento: " << descuento << endl;
							} else if(area>1000) {
								descuento = area * ccuadrado * 0.25;
								preciototal = area * ccuadrado - descuento;
								cout << "Area del terreno: " << area << endl;
								cout << "Precio total terreno: " << preciototal << endl;
								cout << "Descuento: " << descuento << endl;
							} else {
								preciototal = area * ccuadrado;
								cout << "Precio total terreno: " << preciototal << endl;
							}
						break;
						
						case 3:
							cout << "Ingrese valor de x" << endl;
							cin >> x;
							
							if(x<0) {
								y = 3 * (x) + 6;
								cout << "y = 3x + 6" << endl;
								cout << "valor de y " << y << endl;
							} else if (x>=0) {
								y = pow(x, 2) + 6;
								cout << "y = x^2 + 6" <<endl;
								cout << "valor de y " << y << endl;
							}
						break;
						
						case 4:
							cout << "Ingrese nombre de articulo" << endl;
							cin.ignore();
    						getline(cin, description);
							
							cout << "Ingrese cantidad pedida" << endl;
							cin >> cantidad;
							
							cout << "Ingrese precio unitario" << endl;
							cin >> pUnitario;
							
							ctotal = cantidad * pUnitario;
							
							if(cantidad>50) {
								descuento = ctotal * 0.15;
								ctotal = ctotal - descuento;
								cout << "Nombre del articulo: " << description << endl;
								cout << "Cantidad pedida: " << cantidad << endl;
								cout << "Costo total: " << ctotal << endl;
								cout << "Descuento: " << descuento << endl;
							} else {
								cout << "Nombre del articulo: " << description << endl;
								cout << "Cantidad pedida: " << cantidad << endl;
								cout << "Costo total: " << ctotal << endl;
							}
						break;
						
						case 5: 
							cout << "Ingrese cantidad de hojas de hielo seco" << endl;
							cin >> cantidadhhs;
							
							cout << "Ingrese precio unitario de hojas de hielo seco" << endl;
							cin >> precioUhhs;
							
							costohhs = cantidadhhs * precioUhhs;
							descuentohhs = 0.2 * costohhs;
							
							cout << "Ingrese cantidad de biguetas" << endl;
							cin >> cantidadb;
							
							cout << "Ingrese precio unitario de hojas de biguetas" << endl;
							cin >> precioUb;
							
							costob = cantidadb * precioUb;
							descuentob = 0.15 * costob;
							
							cout << "Ingrese cantidad de armazones" << endl;
							cin >> cantidada;
							
							cout << "Ingrese precio unitario de armazones" << endl;
							cin >> precioUa;
							
							costoa = cantidada * precioUa;
							
							cout << "Ingrese tipo pago" << endl;
							cout << "1. contado" << endl;
							cout << "2. credito" << endl;
							cin >> tpago;
							
							costosdes = costohhs - descuentohhs + costob - descuentob + costoa;
							
							if(tpago = 1) {
								descuento = 0.07 * costosdes;
							} else {
								descuento = 0;
							}
							
							costocdes = costosdes - descuento;
							
							cout << "Costo total sin descuento " << costosdes << endl;
							cout << "Costo total con descuento " << costocdes << endl;
						break;
						
						case 6:
							cout << "Ingrese cantidad de hojas de hielo seco" << endl;
							cin >> cantidadhhs;
							
							cout << "Ingrese precio unitario de hojas de hielo seco" << endl;
							cin >> precioUhhs;
							
							costohhs = cantidadhhs * precioUhhs;
							descuentohhs = 0.2 * costohhs;
							
							if (cantidadhhs > 100) {
								descuentoA = 0.1 * costohhs;
							} else if (cantidadhhs > 50) {
								descuentoA = 0.05 * costohhs;
							} else {
								descuentoA = 0;
							}
							
							descuentohhs = descuentohhs + descuentoA;
							
							cout << "Ingrese cantidad de biguetas" << endl;
							cin >> cantidadb;
							
							cout << "Ingrese precio unitario de hojas de biguetas" << endl;
							cin >> precioUb;
							
							costob = cantidadb * precioUb;
							descuentob = 0.15 * costob;
							
							cout << "Ingrese cantidad de armazones" << endl;
							cin >> cantidada;
							
							cout << "Ingrese precio unitario de armazones" << endl;
							cin >> precioUa;
							
							costoa = cantidada * precioUa;
							
							cout << "Ingrese tipo pago" << endl;
							cout << "1. contado" << endl;
							cout << "2. credito" << endl;
							cin >> tpago;
							
							costosdes = costohhs - descuentohhs + costob - descuentob + costoa;
							
							if(tpago = 1) {
								descuento = 0.07 * costosdes;
							} else {
								descuento = 0;
							}
							
							costocdes = costosdes - descuento;
							
							cout << "Costo total sin descuento " << costosdes << endl;
							cout << "Costo total con descuento " << costocdes << endl;
						break;
						
						case 7:
							cout << "Ingrese nombre del estudiante" << endl;
							cin.ignore();
    						getline(cin, nombre);
							
							cout << "Ingrese calificacion 1" <<endl;
							cin >> c1;
							
							cout << "Ingrese calificacion 2" <<endl;
							cin >> c2;
							
							cout << "Ingrese calificacion 3" <<endl;
							cin >> c3;
							
							prom = (c1 + c2 + c3) / 3;
							
							if(c1 >= 7 && c2 >= 7 && c3 >= 7) {
								calfinal = prom;
								cout << "Nombre estudiante: " << nombre << endl;
							cout << "Calificacion final: " << calfinal << endl;
							} else {
								calfinal1 = "NA_(No_Aprobado)";
								cout << "Nombre estudiante: " << nombre << endl;
								cout << "Calificacion final: " << calfinal1 << endl;
							}
						break;
						
						case 8:
							cout << "ingrese angulo A" << endl;
							cin >> anguloA; 
							
							cout << "ingrese angulo B" << endl;
							cin >> anguloB;
							
							cout << "ingrese angulo C" << endl;
							cin >> anguloC;
							
							if(anguloA == 90 || anguloB == 90 || anguloC == 90) {
								cout << "el triangulo es rectangulo" << endl;
							} else if(anguloA > 90 || anguloB > 90 || anguloC > 90) {
									cout << "el triangulo es obtusangulo" << endl;
								} else {
									cout << "el triangulo es acutangulo" << endl;
								}
						break;
						
						case 9:
							cout << "Ingrese cantidad de trajes a comprar" << endl;
							cout << "1 traje = 50%" << endl;
							cout << "2 trajes = 55%" << endl;
							cout << "3 trajes = 60%" << endl;
							cout << "Mas de 3 trajes = 65%" << endl;
							cin >> cantidad;
							
							cout << "Ingrese precio Unitario" << endl;
							cin >> pUnitario;
							
							if (cantidad == 1) {
        						descuento = 0.50;
    						} else if (cantidad == 2) {
        						descuento = 0.55;
    						} else if (cantidad == 3) {
        						descuento = 0.60;
    						} else {
        						descuento = 0.65;
    						}

    						stotal = cantidad * pUnitario;
						    descuentoA = stotal * descuento;
    						total = stotal - descuentoA;

    						cout << "Subtotal: " << stotal << endl;
    						cout << "Descuento: " << descuentoA << endl;
							cout << "Total a pagar: " << total << endl;
						break;
						
						case 10:
							cout << "Ingrese los 3 angulos del triangulo 1:" << endl;
    						cin >> an1tri1 >> an2tri1 >> an3tri1;

    						cout << "Introduce los 3 lados del triangulo 1:" << endl;
    						cin >> lad1tri1 >> lad2tri1 >> lad3tri1;
    						
    						cout << "Ingrese los 3 angulos del triangulo 2:" << endl;
    						cin >> an1tri2 >> an2tri2 >> an3tri2;
    						
    						cout << "Introduce los 3 lados del triangulo 2:" << endl;
    						cin >> lad1tri2 >> lad2tri2 >> lad3tri2;
    						
    						if (an1tri1 == an1tri2 && an2tri1 == an2tri2 && an3tri1 == an3tri2) {
    							if (lad1tri1 == lad1tri2 && lad2tri1 == lad2tri2 && lad3tri1 == lad3tri2) {
    								cout << "Los triangulos son congruentes" << endl;
								} else {
									cout << "Los triangulos no son congruentes" << endl;
								}
							} else {
								cout << "Los triangulos no son congruentes" << endl;
							}
						break;
						
						case 11:
							cout << "Ingrese valor de angulo A" << endl;
							cin >> anguloA;
							
							cout << "Ingrese valor de angulo B" << endl;
							cin >> anguloB;
							
							if(anguloA == anguloB) {
								cout << "EL trapecio es Isosceles" << endl;
							} else {
								cout << "EL trapecio no es Isosceles" << endl;
							}
						break;
						
						case 12:
							cout << "Nombre del trabajador: ";
    						cin.ignore();
    						getline(cin, nombre);

    						cout << "Tipo de Empleado: (tipo 1 a 4): ";
    						cin >> templeado;

    						cout << "Horas Trabajadas: ";
    						cin >> horas;

    						cout << "Cuota por hora: ";
    						cin >> cuota;

    						if (horas <= 40) {
        						sueldo = horas * cuota;
    						} else {
        						if (templeado == 1) {
            						sueldo = 40 * cuota + (horas - 40) * (cuota * 1.5);
        						} else if (templeado == 2) {
            						sueldo = 40 * cuota + (horas - 40) * (cuota * 2);
        						} else if (templeado == 3) {
            						sueldo = 40 * cuota + (horas - 40) * (cuota * 2.5);
        						} else {
            						sueldo = 40 * cuota + (horas - 40) * (cuota * 3);
        						}
    						}

							cout << "------------------------------------" <<endl;
    						cout << "Nombre del empleado: " << nombre << endl;
    						cout << "Tipo de empleado: " << templeado << endl;
    						cout << "Sueldo a pagar: " << sueldo << endl;
						break;
						
						case 13:
							cout << "**************-TERRENO A-**************" << endl;
    						cout << "Ingrese el lado del terreno A en metros: ";
    						cin >> l;

    						cout << "Ingrese el precio por metro cuadrado del terreno A: ";
    						cin >> costoa;

    						cout << "**************-TERRENO B-**************" << endl;
    						cout << "Ingrese la base del terreno B en metros: ";
    						cin >> b;

    						cout << "Ingrese la altura del terreno B en metros: ";
    						cin >> h;

    						cout << "Ingrese el precio por metro cuadrado del terreno B: ";
    						cin >> costob;

    						precioa = l * l * costoa;
    						preciob = b * h * costob;

    						if (precioa < preciob) {
        						cout << "El terreno A es más barato que el terreno B" << endl;
    						} else if (precioa > preciob) {
        						cout << "El terreno B es más barato que el terreno A" << endl;
    						} else {
        						cout << "Ambos terrenos tienen el mismo costo" << endl;
    						}
						break;
						
						case 14:
							cout << "Ingrese el numero de mes que desees (1 a 12): ";
    						cin >> mes;

    						if (mes == 1) {
        						cout << "El mes que ingresaste es Enero." << endl;
    						} else if (mes == 2) {
        						cout << "El mes que ingresaste es Febrero." << endl;
    						} else if (mes == 3) {
        						cout << "El mes que ingresaste es Marzo." << endl;
    						} else if (mes == 4) {
        						cout << "El mes que ingresaste es Abril." << endl;
    						} else if (mes == 5) {
        						cout << "El mes que ingresaste es Mayo." << endl;
    						} else if (mes == 6) {
        						cout << "El mes que ingresaste es Junio." << endl;
    						} else if (mes == 7) {
        						cout << "El mes que ingresaste es Julio." << endl;
    						} else if (mes == 8) {
        						cout << "El mes que ingresaste es Agosto." << endl;
    						} else if (mes == 9) {
        						cout << "El mes que ingresaste es Septiembre." << endl;
    						} else if (mes == 10) {
        						cout << "El mes que ingresaste es Octubre." << endl;
    						} else if (mes == 11) {
        						cout << "El mes que ingresaste es Noviembre." << endl;
    						} else if (mes == 12) {
        						cout << "El mes que ingresaste es Diciembre." << endl;
    						} else {
        						cout << "Introduciste un numero que no es del 1 al 12." << endl;
    						}
    					break;
    					
    					case 15:
    						cout << "Ingrese los días que desee hospedarse: ";
    						cin >> d;

    						cout << "Ingrese el precio por día: ";
    						cin >> precio;

    						stotal = d * precio;

    						if (d >= 5) {
        						descuento = stotal * 10 / 100;
    						} else if (d >= 10) {
        						descuento = stotal * 15 / 100;
    						} else if (d >= 15) {
        						descuento = stotal * 20 / 100;
    						} else {
        						descuento = 0;
    						}

    						total = stotal - descuento;

    						cout << "Subtotal a pagar: " << stotal << endl;
    						cout << "Descuento aplicado: " << descuento << endl;
    						cout << "Total a pagar: " << total << endl;
    					break;
    					
    					case 16:
    						cout << "Ingrese la opcion que desees convertir" << endl;
    						cout << "1- Celsius a Fahrenheit" << endl;
    						cout << "2- Fahrenheit a Celsius" << endl;
    						cout << "3- Celsius a Kelvin" << endl;
    						cout << "4- Celsius a Rankine" << endl;
    						cin >> opg;

    						if (opg == 1) {
        						cout << "Ingrese los grados Celsius: ";
        						cin >> C;
        						
								F = (C * 9/5) + 32;
        						
								cout << "Resultado: " << F << " °F" << endl;
    						} else if (opg == 2) {
        						cout << "Ingrese los grados Fahrenheit: ";
        						cin >> F;
        						
								C = (F - 32) * 5/9;
        						
								cout << "Resultado: " << C << " °C" << endl;
    						} else if (opg == 3) {
        						cout << "Ingrese los grados Celsius: ";
        						cin >> C;
        						
								K = C + 273.15;
        						
								cout << "Resultado: " << K << " K" << endl;
    						} else if (op1 == 4) {
        						cout << "Ingrese los grados Celsius: ";
        						cin >> C;
        						
								R = (C + 273.15) * 9/5;
        						
								cout << "Resultado: " << R << " °R" << endl;
    						} else {
        						cout << "No ingresaste un valor de 1 a 4" << endl;
    						}
    					break;
    					
    					case 17:
    						cout << "Que deseas usar" << endl;
    						cout << "1- Angulo en radianes" << endl;
    						cout << "2- Angulo en grados" << endl;
    						cin >> opa;

    						if (opa == 1) {
        						cout << "Ingrese el angulo en radianes: ";
        						cin >> rad;
        
        						senhiper = (1.0 / 2.0) * ((exp(rad)) - (exp(-rad)));
        						coshiper = (1.0 / 2.0) * ((exp(rad)) + (exp(-rad)));
        						tanhiper = senhiper / coshiper;
						
        						cout << "Resultado del Seno hiperbolico: " << senhiper << endl;
        						cout << "Resultado del Coseno hiperbolico: " << coshiper << endl;
        						cout << "Resultado del Tangente hiperbolica: " << tanhiper << endl;
    						} else if (opa == 2) {
        						cout << "Ingrese el angulo en grados: ";
        						cin >> grad;
        						
        						rad = grad * 3.1416 / 180;
        						senhiper = (1.0 / 2.0) * ((exp(rad)) - (exp(-rad)));
        						coshiper = (1.0 / 2.0) * ((exp(rad)) + (exp(-rad)));
        						tanhiper = senhiper / coshiper;

        						cout << "Resultado del Seno hiperbolico: " << senhiper << endl;
        						cout << "Resultado del Coseno hiperbolico: " << coshiper << endl;
        						cout << "Resultado del Tangente hiperbolica: " << tanhiper << endl;
    						} else {
        						cout << "No elegiste la opcion correcta" << endl;
    						}
    					break;
    					
    					case 18:
    						cout << "Aspirante a la carrera de Ing. Industrial y de Sist. de la Uni. de Sonora" << endl;
    						cout << "Ingrese el nombre del aspirante: ";
    						cin.ignore();
    						getline(cin, nombre);

    						cout << "Promedio en bachillerato: ";
    						cin >> prom;

    						cout << "Ingrese la opción de tipo de bachillerato en el que estuvo:" << endl;
    						cout << "1- Fisico Matematico" << endl;
    						cout << "2- Artes" << endl;
    						cout << "3- Estadística" << endl;
    						cout << "4- Ciencias de la Computación" << endl;
   							cout << "5- Análisis de Datos" << endl;
    						cin >> op1;

    						if (prom >= 9) {
        						resul = "Aceptado"; 
    						} else if (prom < 8) {
        						resul = "Rechazado";
    						} else if (prom >= 8 && prom <= 9) {
        						if (op1 == 1) {
            						resul = "Aceptado";
        						} else {
            						resul = "Rechazado";
        						}
    						}

   							cout << "El aspirante " << nombre << " ha sido " << resul << endl;
    					break;
    					
    					case 19:
    						cout << "Ingrese la marca del automóvil: ";
    						cin.ignore();
    						getline(cin, marca);

    						cout << "Ingrese el costo del automóvil: ";
    						cin >> costo;

    						cout << "Ingrese el origen del automóvil (alemania, japon, italia, usa): ";
    						cin.ignore();
    						getline(cin, origen);

    						if (origen == "alemania") {
        						imp = costo * 20 / 100;
    						} else if (origen == "japon") {
        						imp = costo * 30 / 100;
    						} else if (origen == "italia") {
        						imp = costo * 15 / 100;
    						} else if (origen == "usa") {
        						imp = costo * 8 / 100;
    						} else {
        						cout << "Origen no válido." << endl;
    						}

    						pVenta = costo + imp;

    						cout << "Impuesto a pagar: " << imp << endl;
    						cout << "Precio de venta incluido con impuesto: " << pVenta << endl;
    					break;
    					
    					case 20:
    						cout << "Ingrese el valor de a: ";
    						cin >> a;

    						cout << "Ingrese el valor de b: ";
    						cin >> b;

    						cout << "Ingrese el valor de c: ";
    						cin >> c;

    						cout << "Ingrese el valor de d: ";
    						cin >> d;

    						cout << "Ingrese el valor de e: ";
    						cin >> e;

    						cout << "Ingrese el valor de f: ";
    						cin >> f;

    						if (a * e - b * d != 0) {
        						x = (c * e - b * f) / (a * e - b * d);
        						y = (a * f - c * d) / (a * e - b * d);

        						cout << "El sistema de ecuaciones tiene solución:" << endl;
        						cout << "X = " << x << endl;
        						cout << "Y = " << y << endl;
    						} else {
        						cout << "El sistema de ecuaciones no tiene solución." << endl;
    						}
    					break;
    					
    					case 21:
    						cout << "Ingrese el nombre del empleado: ";
    						cin.ignore();
    						getline(cin, nombre);

    						cout << "Ingrese el sueldo del empleado: ";
    						cin >> sueldo;

    						cout << "Ingrese el tipo de empleado (1-5): ";
    						cin >> templeado; 

    						if (templeado == 1) {
        						incre = sueldo * 0.05;
    						} else if (templeado == 2) {
        						incre = sueldo * 0.07;
    						} else if (templeado == 3) {
        						incre = sueldo * 0.09;
    						} else if (templeado == 4) {
        						incre = sueldo * 0.12;
    						} else if (templeado == 5) {
        						incre = sueldo * 0.15;
    						} else {
        						cout << "No escogiste la opcion correcta" << endl;
    						}
						
    						nSueldo = sueldo + incre;
						
    						cout << "Nombre del empleado: " << nombre << endl;
    						cout << "Incremento de sueldo: " << incre << endl;
    						cout << "Nuevo sueldo: " << nSueldo << endl;
    					break;
    					
    					case 22:
    						cout << "Ingrese una letra: ";
    						cin >> letra;

    						letra = tolower(letra);

    						if (letra == 'a' || letra == 'e' || letra == 'i' || letra == 'o' || letra == 'u') {
        						cout << "La letra ingresada es una vocal." << endl;
    						} else {
        						cout << "La letra ingresada es una consonante." << endl;
    						}
    					break;
    					
    					case 23:
    						cout << "Ingrese el tamaño del ángulo: ";
    						cin >> ang;

    						cout << "Selecciona qué deseas usar:" << endl;
    						cout << "1- Radianes" << endl;
    						cout << "2- Grados" << endl;
    						cin >> op1;

    						if (op1 == 1) {
        						tangente = tan(ang);
        						secante = 1 / cos(ang);
        						cotangente = 1 / tan(ang);
        						cosecante = 1 / sin(ang);
    						} else if (op1 == 2) {
        						rad = ang * 3.1416 / 180;

        						tangente = tan(rad);
        						secante = 1 / cos(rad);
        						cotangente = 1 / tan(rad);
        						cosecante = 1 / sin(rad);
    						} else {
        						cout << "No seleccionaste la opción correcta" << endl;
    						}
						
    						cout << "Tangente: " << tangente << endl;
    						cout << "Secante: " << secante << endl;
    						cout << "Cotangente: " << cotangente << endl;
    						cout << "Cosecante: " << cosecante << endl;
    					break;
    					
    					case 24:
    						cout << "Ingrese el primer número: ";
    						cin >> num1;

    						cout << "Ingrese el segundo número: ";
    						cin >> num2;

    						cout << "Ingrese el tercer número: ";
    						cin >> num3;

    						cout << "Ingrese el cuarto número: ";
    						cin >> num4;

    						if (num1 == num2 || num1 == num3 || num1 == num4 || num2 == num3 || num2 == num4 || num3 == num4) {
        						cout << "Los números deben ser diferentes." << endl;
    						} else {
        						mayor = num1;
        						
								if (num2 > mayor) {
            						mayor = num2;
        						}
        						if (num3 > mayor) {
            						mayor = num3;
        						}
        						if (num4 > mayor) {
            						mayor = num4;
        						}
        						cout << "El mayor número es: " << mayor << endl;
    						}
    					break;
    					
    					case 25:
    						cout << "Que conversión deseas hacer:" << endl;
    						cout << "1- Conversión de pesos" << endl;
    						cout << "2- Conversión de yenes" << endl;
    						cout << "3- Conversión de pesetas" << endl;
    						cout << "4- Conversión de marcos" << endl;
    						cin >> opc;

    						switch (opc) {
        						case 1:
            						cout << "Cuantos pesos compraras: ";
            						cin >> pesos;
            						
            						yenes = pesos * 21.8;
            						pesetas = pesos * 143.92;
            						marcos = pesos * 7.37;
            
									cout << "El valor en yenes es de " << yenes << endl;
            						cout << "El valor en marcos es de " << marcos << endl;
            						cout << "El valor en pesetas es de " << pesetas << endl;
            					break;
        						
								case 2:
            						cout << "Cuantos yenes compraras: ";
            						cin >> yenes;
            
									pesos = yenes / 21.8;
            						pesetas = yenes / 166.39;
            						marcos = yenes * 0.0062;
            
									cout << "El valor en pesos es de " << pesos << endl;
            						cout << "El valor en marcos es de " << marcos << endl;
            						cout << "El valor en pesetas es de " << pesetas << endl;
            					break;
        
								case 3:
            						cout << "Cuantas pesetas compraras: ";
            						cin >> pesetas;
            
									pesos = pesetas / 143.92;
            						yenes = pesetas / 166.39;
            						marcos = pesetas / 28.85;
            
									cout << "El valor en pesos es de " << pesos << endl;
            						cout << "El valor en marcos es de " << marcos << endl;
            						cout << "El valor en yenes es de " << yenes << endl;
            					break;
        
								case 4:
            						cout << "Cuantos marcos compraras: ";
            						cin >> marcos;
            
									pesos = marcos / 7.37;
            						yenes = marcos / 0.0062;
            						pesetas = marcos * 28.85;
            
									cout << "El valor en pesos es de " << pesos << endl;
            						cout << "El valor en pesetas es de " << pesetas << endl;
            						cout << "El valor en yenes es de " << yenes << endl;
            					break;
        						
								default:
            						cout << "No seleccionaste la opción correcta" << endl;
            					break;
    						}
    					break;
    					
    					case 26:
    						cout << "Que deseas convertir:" << endl;
    						cout << "1- Centigrados a Fahrenheit" << endl;
    						cout << "2- Fahrenheit a Centigrados" << endl;
    						cin >> opg;

    						switch (opg) {
        						case 1:
            						cout << "Ingresa los grados Centigrados: ";
            						cin >> c;
            						
									f = (9.0 / 5.0) * c + 32;
            
									cout << "El total es de " << f << "° F" << endl;
            					break;
        						
								case 2:
            						cout << "Ingresa los grados Fahrenheit: ";
            						cin >> f;
            
									c = (f - 32) * 5.0 / 9.0;
            						cout << "El total es de " << c << "° C" << endl;
            					break;
        						
								default:
            						cout << "No elegiste la opcion correcta" << endl;
            					break;
    						}
    					break;
											
						default:
      						cout << "Opción inválida." << endl;
      					break;		
					}
						cout << "//////////////////////////////////////////////////////////////////" << endl;
						cout << "¿Quieres usar otro ejercicio de esta estructura selectiva? (y/n): " << endl;
						cout << "//////////////////////////////////////////////////////////////////" << endl;
        				cin >> opp;
					} while (opp == 'y' || opp == 'Y');
				break;
				
				case 2:
					do {
					cout << "------------------------------------" <<endl;
					cout << "       Estructura Repetitiva        " <<endl;
					cout << "------------------------------------" <<endl;
					cout << "1. Escoge que ejercicio deseas:" << endl;
					cout << "2. Cantidad de numeros y saber cual es mayor y menor" << endl;
					cout << "3. Cantidad de numeros y hacer un piramide hasta cierto numero" << endl;
					cout << "4. Cantidad de numeros y saber cual la suma de los pares" << endl;
					cout << "5. Cantidad de numeros y su potencia" << endl;
					cout << "6. Cantidad de numeros y su cuadrado" << endl;
					cout << "7. Valor inicial y final de grados fahrenheit a celsius" << endl;
					cout << "8. Valor inicial y final de grados celsius a fahrenheit" << endl;
					cout << "9. X numero y su secante, cosecante y tangente" << endl;
					cout << "10. a, b y c y saber si es raiz unica, real o compleja" << endl;
					cout << "11. Reporte de escuelas" << endl;
					cout << "12. Cantidad de meses su sueldo, cuota, interes y mensualidad" << endl;
					cout << "13. cantidad ahorrada en 120 meses" << endl;
					cout << "14. cantidad ahorrada en 180 meses" << endl;
					cout << "15. Renta mensual de abril con 4% incremento" << endl;
					cout << "16. Poblacion estudiantil estimada" << endl;
					cout << "17. Secuencia fibonacci" << endl;
					cout << "18. Metros a yardas, pulgadas y pies hasta cierto numero" << endl;
					cout << "19. Metros a yardas, pulgadas y pies de 100 a 200" << endl;
					cout << "20. que conversion de pies, pulgadas, yardas o metros" << endl;
					cout << "21. reporte de escuelas de 12 escuelas" << endl;
					cout << "22. Reporte de escuelas de hasta cierta escuelas" << endl;
					cout << "23. Costo produccion de unidades por dia" << endl;
					cout << "24. Costo produccion de unidades por planta" << endl;
					cout << "25. Control de calidad por planta de pais" << endl;
					cout << "26. Reporte mensual de fallas" << endl;
					cout << "27. Capital, interes y saldo dependiendo del mes" << endl;
					cout << "28. Trabajador mas productivo y menos productivo" << endl;
					cout << "------------------------------------" << endl;
					cin >> op2;
					
					switch(op2) {
						case 1:
							cout << "Ingrese la cantidad de numeros" << endl;
							cin >> num;
							
							for(int i=1; i<=num; i++) {
								cout << "Ingrese valor del numero " << i << endl;
								cin >> N;
								if(i==1) {
									nmayor = N;
									nmenor = N;
								} else if (N>=nmayor) {
									nmayor=N;
								} else if (N<=nmenor) {
									nmenor = N;
								}
							}
							
							cout << "Numero mayor " << nmayor << endl;
							cout << "Numero menor " << nmenor << endl;
						break;
						
						case 2:
							cout << "Ingrese cantidad de numeros" << endl;
							cin >> num;
							
							for(int i=1; i<=num; i++) {
								for(int n=1; n<=i; n++) {
									cout << "*";
								}
								cout << " " << endl;
							}
						break;
						
						case 3:
							cout << "Ingrese cantidad de numeros: ";
    						cin >> num;

    						for (int i = 1; i <= num; i++) {
        						cout << "Ingrese el numero " << i << ": ";
        						cin >> N;

        						if (N < 2) {
            						cout << "El numero debe ser mayor o igual a 2" << endl;
        						} else {
									if (N % 2 == 0) {
            							N = N - 1;
        							}
        							
									acum = 0;
        							
									for (int j = 2; j <= N; j = j + 2) {
            						acum = acum + j;
        							}
    							}
    						}
    						
    						cout << "La suma de los numeros pares es " << acum << endl;
						break;
						
						case 4:
							cout << "Ingrese la cantidad de números que desee: ";
    						cin >> num;

    						for (int i = 1; i <= num; i++) {
        						cout << "Ingresa el valor de " << i << ": ";
        						cin >> N;

        						acum = acum + N;
        
								prom = acum / num;

        						if (i == 1) {
            						nmayor = N;
            						nmenor = N;
        						} else {
            						if (N >= nmayor) {
                						nmayor = N;
            						}
            						if (N <= nmenor) {
                						nmenor = N;
            						}
        						}
    						}

    						cout << "Total de la suma es: " << acum << endl;
    						cout << "El promedio es: " << prom << endl;
    						cout << "El mayor número es: " << nmayor << endl;
    						cout << "El menor número es: " << nmenor << endl;
						break;
						
						case 5:
							cout << "Ingrese cantidad de numeros" << endl;
    						cin >> num;

    						cout << "----------------------" << endl;
    						cout << "| Num  |  Potencia   |" << endl;
    						cout << "----------------------" << endl;

    						for (int i = 1; i <= num; i++) {
        						N = pow(i, i);
        						cout << "| " << i << "    |    " << N << endl;
    						}        

    						cout << "----------------------" << endl;
						break;
						
						case 6:
							for (int N = 1; N <= 15; N++) {
        						cout << "Ingresa el valor de " << N << ": ";
    						    cin >> num;

    						    if (num % 2 != 0) {
    						        ccuadrado = pow(num, 2);
    						
							        cout << "El cuadrado de " << num << " es " << ccuadrado << endl;
    						    } else {
    						        cout << "No es numero impar" << endl;
    						    }
    						}
						break;
						
						case 7:
							cout << "Ingrese el valor inicial en grados Fahrenheit: ";
    						cin >> vi;
    
							cout << "Ingrese el valor final en grados Fahrenheit: ";
    						cin >> vf; 

    						if (vi >= vf) {
        						cout << "No se puede hacer esto, ingrese bien los valores" << endl;
    						} else {
        						cout << "-------------------------------" << endl;
        						cout << "| Fahrenheit  |  Celsius      |" << endl;
        						cout << "-------------------------------" << endl;

        						for (float f = vi; f <= vf; f++) {
            						c = (f - 32) * 5 / 9;
            						
									cout << "|      " << f << "      |     " << c << endl;
        						}
    						}
						break;
						
						case 8:
							cout << "Ingrese el valor inicial en grados Centigrados: ";
    						cin >> vi;
    						
							cout << "Ingrese el valor final en grados Centigrados: ";
    						cin >> vf;

    						if (vi >= vf) {
        						cout << "No se puede hacer esto, ingrese bien los valores" << endl;
    						} else {
        						cout << "------------------------------" << endl;
        						cout << "|   Celsius   |  Fahrenheit  |" << endl;
        						cout << "------------------------------" << endl;

        						for (float c = vi; c <= vf; c++) {
            						f = (c * 9 / 5) + 32;
            						cout << "|      " << c << "      | " << f << endl;
        						}
    						}
						break;
						
						case 9:
							cout << "-----------------------------------------------" << endl;
    						cout << "|    X    | Secante   | Cosecante  | Tangente |" << endl;
    						cout << "-----------------------------------------------" << endl;

    						for (float x = -1; x <= 1; x += 0.1) {
        						secante = round((1 / cos(x)) * 1000) / 1000;
        						cosecante = round((1 / sin(x)) * 1000) / 1000;
        						tangente = round((sin(x) / cos(x)) * 1000) / 1000;

        						cout << "|  " << setw(5) << x << "  |   " << setw(5) << secante << "   |   " << setw(5) << cosecante << "   |   " << setw(5) << tangente << endl;
    						}
    						cout << "-----------------------------------------------" << endl;
						break;
						
						case 10:
							for (b = 1; b <= 7; b++) {
        						for (c = 7; c >= 1; c--) {
            						a = b - c;

            						if (b * b - 4 * a * c > 0) {
                						cout << "Para a = " << a << ", b = " << b << ", c = " << c << ": Raíces reales" << endl;
                						cout << "----------------------------------------------------" << endl;
            						} else if (b * b - 4 * a * c == 0) {
                						cout << "Para a = " << a << ", b = " << b << ", c = " << c << ": Raíz única" << endl;
                						cout << "----------------------------------------------------" << endl;
            						} else {
                						cout << "Para a = " << a << ", b = " << b << ", c = " << c << ": Raíces complejas" << endl;
                						cout << "----------------------------------------------------" << endl;
            						}
        						}
    						}
						break;
						
						case 11:
    						for (int i = 0; i < 10; i++) {
        						cout << "Equipo " << i + 1 << endl;
        						for (int j = 0; j < 30; j++) {
            						string nombre;
									float peso, edad;
            						
									cout << "Ingrese el nombre del jugador " << j + 1 << ": " << endl;
            						cin.ignore();
    								getline(cin, nombre);
            						
            						cout << "Ingrese el peso del jugador " << j + 1 << ": " << endl;
            						cin >> peso;
            						
									pesoa[j] = peso;
            						prompesoa[i] += peso;
            
									cout << "Ingrese la edad del jugador " << j + 1 << ": " << endl;
            						cin >> edad;
            						
									edada[j] = edad;
            						promedada[i] += edad;
        						}
        						prompesoa[i] /= 30;
        						promedada[i] /= 30;
        						genpeso += round(prompesoa[i]);
        						genedad += round(promedada[i]);
    						}

    						cout << "-------------------------------------------------------" << endl;
    						cout << "|               REPORTE DE ESCUELAS                   |" << endl;
    						cout << "-------------------------------------------------------" << endl;
    						cout << "|    Equipo    |    Promedio edad    |    Promedio peso|" << endl;
    						for (int i = 0; i < 10; i++) {
        						cout << "|       " << i + 1 << "       |     " << promedada[i] << "      |           " << prompesoa[i] << endl;
    						}
    						cout << "-------------------------------------------------------" << endl;
    						cout << "Total " << 10 << " escuelas" << endl;
    						cout << "Promedio general peso: " << round(genpeso / 10) << endl;
    						cout << "Promedio general edad: " << round(genedad / 10) << endl;
						break;
						
						case 12:
							cout << "Ingrese el saldo a amortizar: ";
    						cin >> saldo; 
    
							cout << "Ingrese la tasa de interés anual: ";
    						cin >> interesa;
    
							cout << "Ingrese el número de meses que se tienen plazo: ";
    						cin >> meses;

    						interesm = interesa / 12;
    						pagom = saldo / meses;
    						saldoin = saldo;

    						cout << "-------------------------------------------------------------" << endl;
    						cout << "| MES | SALDO INSOLUTO | CUOTA FIJA | INTERES | MENSUALIDAD |" << endl;
    						cout << "-------------------------------------------------------------" << endl;

    						for (int x = 1; x <= meses; x++) {
        						cuotafija = round(saldo / meses);
        						saldoin = round((saldoin - cuotafija));
        						interes = round((interesm / saldoin) * 10000) / 10000;
        						mes = round(cuotafija + interes);
        						acum = round((acum + saldoin) * 100) / 100;
        						acum1 = acum1 + cuotafija;
        						acum2 = acum2 + interes;
        						acum3 = acum3 + mes;

        						cout << "|  " << x << "  |      " << saldoin << "      |     " << cuotafija << "     | " << interes << " |    " << mes << endl;
    						}

    						cout << "-------------------------------------------------------------" << endl;
    						cout << "| Total|      " << acum << "      |    " << acum1 << "    | " << acum2 << " |     " << acum3 << "     |" << endl;
    						cout << "-------------------------------------------------------------" << endl;
    						cout << "Saldo: " << saldo << endl;
    						cout << "Interés anual: " << interesa << endl;
    						cout << "Número de meses: " << meses << endl;
						break;
						
						case 13:
							cantidadmeses = 10 * 12;
							capital = 0;
    						interes = 0;
    						for (int mes = 1; mes <= cantidadmeses; mes++) {
        						capital = capital + 1000;
        						interes = capital * 0.03;
        						capital = round(capital + interes * 1000 / 1000);
    						}

    						cout << "Cantidad ahorrada: " << capital << endl;
						break;
						
						case 14:
							cantidadmeses = 15 * 12;
							capital = 0;
    						interes = 0;
    						for (int mes = 1; mes <= cantidadmeses; mes++) {
        						capital = capital + 1000;
        						interes = capital * 0.037;
        						capital = round(capital + interes * 1000 / 1000);
    						}

    						cout << "Cantidad ahorrada: " << capital << endl;
						break;
						
						case 15:
    						acum = 0; 

    						for (int ano = 2002; ano <= 2020; ano++) {
        						rentam = 27.00;
        						for (int mes = 1; mes <= 12; mes++) {
            						acum = acum + (rentam * 0.04);
        						}
        						cout << "La renta mensual en abril del ano " << ano << " es: " << acum << endl;
    						}	
						break;
						
						case 16:
							acum = 0;
							cout << "Ingrese el numero de estudiantes actual: " << endl;
    						cin >> poblaciona; 
    						
							poblacione = poblaciona;

    						cout << "Ingrese porcentaje de crecimiento anual que se espera tener: " << endl;
    						cin >> porcentajec;

    						cout << "Ingrese año actual: " << endl;
    						cin >> anoa;

    						cout << "Ingrese hasta qué año desea ver el incremento: " << endl;
    						cin >> anod;

    						for (int ano = anoa; ano <= anod; ano++) {
        						acum = acum + poblaciona + (poblacione * (porcentajec / 100));
        						cout << "Poblacion estimada para el año " << ano << ": " << acum << endl;
    						}
						break;
						
						case 17:
							cout << "Ingrese un número mayor que cero: ";
    						cin >> N;

    						if (N <= 0) {
        						cout << "El número debe ser mayor que cero" << endl;
    						} else {
        						cout << "Los " << N << " primeros números de la secuencia son: " << endl;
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
						
						case 18:
							cout << "Ingrese el valor de N en metros: ";
    						cin >> N;

    						cout << "-----------------------------------------" << endl;
    						cout << "| Metros | Yardas | Pulgadas |   Pies   |" << endl;
    						cout << "-----------------------------------------" << endl;

    						for (int m = 1; m <= N; m++) {
        						yar = round(m * 1.094);
        						pul = round(m * 39.37);
        						pie = round(m * 3.281);

        						cout << "|   " << m << "    |   " << yar << "    |    " << pul << "    |    " << pie << endl;
    						}

    						cout << "-----------------------------------------" << endl;
						break;
						
						case 19:
							cout << "-----------------------------------------" << endl;
    						cout << "| Metros | Yardas | Pulgadas |   Pies   |" << endl;
    						cout << "-----------------------------------------" << endl;

    						for (int m = 100; m <= 200; m++) {
        						yar = round(m * 1.094);
    						    pul = round(m * 39.37);
    						    pie = round(m * 3.281);

    						    cout << "|    " << m << "   |  " << yar << "  |   " << pul << "   |    " << pie << endl;
    						}

    						cout << "-----------------------------------------" << endl;
						break;
						
						case 20:
            				cout << "Ingrese el valor de N en metros: ";
            				cin >> N;
            
							cout << "-----------------------------------------" << endl;
            				cout << "| Pies | Yardas | Pulgadas |   Metros   |" << endl;
            				cout << "-----------------------------------------" << endl;

            				for (int pie = 1; pie <= N; pie++) {
                				yar = round((pie / 3.0) * 100) / 100;
                				pul = round(pie * 12);
                				m = round(pie / 3.281);

                				cout << "|    " << pie << "   |  " << yar << "  |   " << pul << "   |    " << m << endl;
            				}

            				cout << "-----------------------------------------" << endl;
						break;
						
						case 21:
    						for (int i = 1; i <= 12; i++) {
        						cout << "Ingrese el nombre de la escuela: ";
        						cin.ignore();
        						getline(cin, nombres[i]);
        
        						cout << "Ingrese su poblacion estudiantil actual: ";
        						cin >> poblaciona1[i];

        						cout << "Ingrese el porcentaje de crecimiento anual esperado: ";
        						cin >> poblacione1[i];

        						acum = 0;
        						for (int j = 2023; j <= 2030; j++) {
            						acum = acum + (poblaciona1[i] * (poblacione1[i] / 100));
        						}
        						poblacione1[i] = acum + poblaciona1[i];
    						}

    						cout << "----------------------------------------------------------------------------" << endl;
    						cout << "|               REPORTE DE ESCUELAS                                          |" << endl;
    						cout << "----------------------------------------------------------------------------" << endl;
    						cout << "| Nombre de la escuela | Población Actual (2023) | Población Estimada (2030) |" << endl;

    						for (int i = 1; i <= 12; i++) {
        						cout << "|       " << nombres[i] << "       |           " << poblaciona1[i] << "           |           " << poblacione1[i] << "          |" << endl;
    						}

    						cout << "----------------------------------------------------------------------------" << endl;
    						cout << "Total " << 12 << " escuelas" << endl;

    						nmayor = poblacione1[1];
    						nmenor = poblacione1[1];

    						for (int i = 1; i <= 12; i++) {
        						if (i == 1) {
            						nmayor = poblacione1[i];
            						nmenor = poblacione1[i];
        						} else {
            						if (poblacione1[i] > nmayor) {
                						nmayor = poblacione1[i];
            						} else {
                						if (poblacione1[i] < nmenor) {
                    						nmenor = poblacione1[i];
                						}
            						}
        						}
    						}

    						cout << "La escuela mayor será de: " << nmayor << endl;
    						cout << "La escuela menor será de: " << nmenor << endl;
						break;
						
						case 22:
    						cout << "Ingrese cuantas escuelas: ";
    						cin >> N;

    						for (int i = 1; i <= N; i++) {
        						cout << "Ingrese el nombre de la escuela: ";
        						cin.ignore();
        						getline(cin, nombres2[i]);
        
        						cout << "Ingrese su poblacion estudiantil actual: ";
        						cin >> poblaciona2[i];

        						cout << "Ingrese el porcentaje de crecimiento anual esperado: ";
        						cin >> poblacione2[i];

        						acum = 0;
        						for (int j = 2023; j <= 2030; j++) {
            						acum = acum + (poblaciona2[i] * (poblacione2[i] / 100));
        						}
        						poblacione2[i] = acum + poblaciona2[i];
    						}

    						cout << "----------------------------------------------------------------------------" << endl;
    						cout << "|               REPORTE DE ESCUELAS                                          |" << endl;
    						cout << "----------------------------------------------------------------------------" << endl;
    						cout << "| Nombre de la escuela | Población Actual (2023) | Población Estimada (2030) |" << endl;

    						for (int i = 1; i <= N; i++) {
        						cout << "|       " << nombres2[i] << "       |           " << poblaciona2[i] << "           |           " << poblacione2[i] << "          |" << endl;
    						}

    						cout << "----------------------------------------------------------------------------" << endl;
    						cout << "Total " << N << " escuelas" << endl;

    						nmayor = poblacione2[1];
    						nmenor = poblacione2[1];

    						for (int i = 1; i <= N; i++) {
        						if (i == 1) {
            						nmayor = poblacione2[i];
            						nmenor = poblacione2[i];
        						} else {
            						if (poblacione2[i] > nmayor) {
                						nmayor = poblacione2[i];
            						} else {
                						if (poblacione2[i] < nmenor) {
                    						nmenor = poblacione2[i];
                						}
            						}
        						}
    						}

    						cout << "La escuela mayor será de: " << nmayor << endl;
    						cout << "La escuela menor será de: " << nmenor << endl;
						break;
						
						case 23:
    						totalunid = 0;
    						totalprod = 0;
    						totalmat = 0;
    						totalunit = 0;
    						costoprom = 0;
    						for (int i = 1; i <= 7; i++) {
        						cout << "Cantidad de unidades producidas el dia " << i << ": ";
        						cin >> cantidadunidades[i];

        						cout << "Costo de operacion por la produccion del dia " << i << ": ";
        						cin >> costoprodu[i];

        						cout << "Costo de materiales utilizados el dia " << i << ": ";
        						cin >> costomateriales[i];

        						costouni[i] = round((costoprodu[i] + costomateriales[i]) / cantidadunidades[i]);
        						totalunid += cantidadunidades[i];
        						totalprod += costoprodu[i];
        						totalmat += costomateriales[i];
        						totalunit += costouni[i];
        						costoprom += costouni[i] / 7;
    						}

    						cout << "----------------------------------------------------------------" << endl;
    						cout << "|                     COSTOS DE PRODUCCION                     |" << endl;
    						cout << "----------------------------------------------------------------" << endl;
    						cout << "| DIA | UDS. PRODS. | COSTO PROD. | COSTO MAT. | COSTO UNITARIO|" << endl;

    						for (int i = 1; i <= 7; i++) {
        						cout << "|  " << i << "  |   " << cantidadunidades[i] << "   |     " << costoprodu[i] << "     |     " << costomateriales[i] << "     |     " << costouni[i] << endl;
    						}

    						cout << "----------------------------------------------------------------" << endl;
    						cout << "| Total | " << totalunid << " | " << totalprod << " | " << totalmat << " | " << totalunit << endl;
    						cout << "----------------------------------------------------------------" << endl;
    						cout << "COSTO UNITARIO PROMEDIO: " << costoprom << endl;
						break;
						
						case 24:
    						totalunid = 0;
    						totalprod = 0;
    						totalmat = 0;
    						totalunit = 0;
    						costoprom = 0;

    						for (int i = 1; i <= 7; i++) {
        						cout << "Cantidad de unidades producidas el dia " << i << ": ";
        						cin >> cantidadunidades1[i];

        						cout << "Costo de operacion por la produccion del dia " << i << ": ";
        						cin >> costoprodu1[i];

        						cout << "Costo de materiales utilizados el dia " << i << ": ";
        						cin >> costomateriales1[i];

        						costouni1[i] = round((costoprodu1[i] + costomateriales1[i]) / cantidadunidades1[i]);
        						totalunid += cantidadunidades1[i];
        						totalprod += costoprodu1[i];
        						totalmat += costomateriales1[i];
        						totalunit += costouni1[i];
    						}
    						costoprom = round(totalunit / 7);

    						cout << "--------------------------------------------------------------------" << endl;
    						cout << "|                      COSTOS DE PRODUCCION                        |" << endl;
    						cout << "--------------------------------------------------------------------" << endl;
    						cout << "| PLANTA | UDS. PRODS. | COSTO PROD. | COSTO MAT. | COSTO UNI. PROM.|" << endl;

    						for (int i = 1; i <= 7; i++) {
        						cout << "|  " << i << "  |   " << cantidadunidades1[i] << "   |     " << costoprodu1[i] << "     |     " << costomateriales1[i] << "     |     " << costouni1[i] << endl;
    						}

    						cout << "--------------------------------------------------------------------" << endl;
    						cout << "| Total | " << totalunid << " | " << totalprod << " | " << totalmat << " | " << totalunit << endl;
    						cout << "--------------------------------------------------------------------" << endl;
    						cout << "COSTO UNITARIO PROMEDIO: " << costoprom << endl;
						break;
						
						case 25:
    						totalprod = 0;
    						totaldefec = 0;
    						totalpor = 0;

    						planta[0] = "";
    						planta[1] = "Hermosillo";
    						planta[2] = "Guamuchil";
    						planta[3] = "Tijuana";
    						planta[4] = "Culiacan";
    						planta[5] = "Mexico";

    						for (int i = 1; i <= 5; i++) {
        						cout << "---------------------------------------------" << endl;
        						cout << planta[i] << endl;
        						cout << "---------------------------------------------" << endl;

        						for (int j = 1; j <= 7; j++) {
            						cout << "Ingrese la cantidad producida, el dia " << j << ": ";
            						cin >> cantidadprod;
            
									cantidadproducidas[i] += cantidadprod;

            						cout << "Ingrese la cantidad de defectuosas, el dia " << j << ": ";
            						cin >> cantidadefec;
            						
									cantidadefectuosos[i] += cantidadefec;

            						totalprod += cantidadproducidas[i];
            						totaldefec += cantidadefectuosos[i];
        						}
    						}

    						cout << "----------------------------------------------------------------" << endl;
    						cout << "|               REPORTE DE CONTROL DE CALIDAD                  |" << endl;
    						cout << "----------------------------------------------------------------" << endl;
    						cout << "|    PLANTA   | UDS. PRODS. | UDS. DEFEC. | % DEFECTUOSAS |" << endl;

    						for (int i = 1; i <= 5; i++) {
        						porcentaje = round((cantidadefectuosos[i] / cantidadproducidas[i]) * 100);
        						cout << "| " << planta[i] << " | " << cantidadproducidas[i] << " | " << cantidadefectuosos[i] << " | " << porcentaje << endl;
        						totalpor += porcentaje;
    						}

    						cout << "----------------------------------------------------------------" << endl;
    						cout << "| TOTAL | " << totalprod << " | " << totaldefec << " | " << totalpor << endl;
    						cout << "----------------------------------------------------------------" << endl;
    						cout << "PORCENTAJE TOTAL DE DEFECTUOSAS: " << totalpor / 5 << endl;
						break;
						
						case 26:
    						total = 0;
    						maximo = 0;

    						for (int i = 1; i <= 9; i++) {
        						cout << "Ingrese la cantidad de fallas ocurridas en los 30 días del mes, tipo " << i << ": ";
        						cin >> cantidad1[i];
        
								total += cantidad1[i];

        						if (cantidad1[i] > maximo) {
            						maximo = cantidad1[i];
        						}
    						}

    						cout << "-------------------------------------------" << endl;
    						cout << "|        REPORTE MENSUAL DE FALLAS        |" << endl;
    						cout << "-------------------------------------------" << endl;
    						cout << "TOTAL DE FALLAS OCURRIDAS: " << total << endl;
    						cout << endl;

    						for (int i = 1; i <= 9; i++) {
        						cout << "TOTAL FALLAS TIPO " << i << ": " << cantidad1[i] << endl;
    						}

    						cout << " " << endl;
    						cout << "TIPO DE FALLA QUE MAS OCURRIO: " << maximo << endl;
						break;
						
						case 27:
							totalintm = 0;
    	 					totalc = 0;
    						totalsaldo = 0;
    						totalg = 0;
    						totalginv = 0;
    						totalgint = 0;

    						for (int i = 1; i <= 5; i++) {
        						cout << "-----------------------------------" << endl;
        						cout << "Inversion " << i << endl;
        						cout << "-----------------------------------" << endl;

        						cout << "Ingresa la capital: ";
        						cin >> capital;

        						cout << "Ingrese la tasa de interes anual: ";
								cin >> tasainta;

        						cout << "Numero de plazo en meses: ";
								cin >> plazomeses;

        						cout << "-----------------------------------" << endl;
        						cout << "| Mes | Capital | Interes | Saldo |" << endl;
        						cout << "-----------------------------------" << endl;

        						totalc = 0;
        						totalintm = 0;
        						totalsaldo = 0;

        						for (int j = 1; j <= plazomeses; j++) {
            						totalc += capital;
            						intm = (capital * tasainta) / 12;
            						totalintm = round(totalintm + intm);
            						totalsaldo = round(totalsaldo + capital + intm);

            						cout << "|  " << j << "  |  " << totalc << "  |   " << totalintm << "   | " << totalsaldo << endl;

            						totalg += totalintm;
            						totalginv += capital;
            						totalgint += totalintm;
        						}
								cout << "-----------------------------------" << endl;
    						}

    						cout << "Total interes ganado: " << totalg << endl;
    						cout << "Total general invertido: " << totalginv << endl;
    						cout << "Total general interes ganado: " << totalgint << endl;
						break;
						
						case 28:
    						totalUnidadesF = 0;
    						unidadesFMx = -1;
    						unidadesFMn = 999999;
    						trabajadorMasP = 0;
    						trabajadorMenosP = 0;

    						cout << "Ingrese el número de trabajadores: ";
    						cin >> trabaj;

    						for (int i = 1; i <= trabaj; i++) {
        						int unidadesF;
        						cout << "Ingrese el número de unidades fabricadas por el trabajador " << i << ": ";
        						cin >> unidadesF;

        						totalUnidadesF += unidadesF;

        						if (unidadesF > unidadesFMx) {
            						unidadesFMx = unidadesF;
            						trabajadorMasP = i;
        						}

        						if (unidadesF < unidadesFMn) {
            						unidadesFMn = unidadesF;
            						trabajadorMenosP = i;
        						}
    						}

    						cout << "Trabajador más productivo: " << trabajadorMasP << endl;
    						cout << "Total de unidades fabricadas: " << unidadesFMx << endl;
    						cout << "Trabajador menos productivo: " << trabajadorMenosP << endl;
    						cout << "Total de unidades fabricadas: " << unidadesFMn << endl;
						break;
						
						default:
      						cout << "Opción inválida." << endl;
      					break;		
					}
						cout << "///////////////////////////////////////////////////////////////////" << endl;
						cout << "¿Quieres usar otro ejercicio de esta estructura repetitiva? (y/n): " << endl;
						cout << "///////////////////////////////////////////////////////////////////" << endl;
        				cin >> opp;
					} while (opp == 'y' || opp == 'Y');
				break;
				
				default:
      				cout << "Opción inválida." << endl;
      			break;
			}
				cout << "//////////////////////////////////////////////////////////////" << endl;
				cout << "¿Quieres usar otra estructura de este segundo parcial? (y/n): " << endl;
				cout << "//////////////////////////////////////////////////////////////" << endl;
        		cin >> opp;
			} while (opp == 'y' || opp == 'Y');
		break;
		
		default:
      		cout << "Opción inválida." << endl;
      	break;
	}
		cout << "///////////////////////////////////////" << endl;
		cout << "¿Deseas volver a los parciales? (y/n): " << endl;
		cout << "///////////////////////////////////////" << endl;
        cin >> opp;
	} while (opp == 'y' || opp == 'Y');
}