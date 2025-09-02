#include <iostream>
#include <cmath>
#include <string>
using namespace std;
	double l, a, costo_metro, costo_terreno;//caso 1
	double h,s,dist,m;//caso 2
	double cal_1,cal_2,cal_3,cal_4,promedio_final;//caso 3
	char nom_alum; //caso 3
	double t,dis;//caso 4
	int x;//caso 5
	double y1;
	double centi,f; //caso 6
	double cm,me; //caso 7
	int pie,yar,pul; //caso 7
	char arti; //caso 8
	double costo_arti,impu,util; //caso 8
	double r,ar; //caso 9
	double dol,pe; // caso 10
	int x1,y2,b,z,w; //caso 11
	double f1; // caso 11
	double rad,vol,are;//caso 12
	int w1;//caso 13
	double z1; //caso 13
	double dolar,yenes,pesetas,marcos,libras; //caso 14
	double angulo,radi,senh,coseh,tangh,sec; //caso 15
	double radia,cotang,tang,seca,cosec; //caso 16
	double radian,angu,tange,secan,cotange,coseca; //caso 17
	double radiane,angul,sen,co,arctan; //caso 18
	int a19,b19; //caso 19
	double y19,w19,z19; //caso 19
	string nombre, apellido1, sexo, calle,clave,curp,d20; // caso 20
	double a1,pm,log,p,p1;//caso1
	double a2,l1,pm1,log1,p2,p3,p4,p5;//caso2
	double y3;//caso3
	string des; double cantp,precu,costo2,costo2des;//caso4
	double canthie,puhie,cantbigue,pubigue,cantarma,puarma,phie,pbigue,parma,pag,pagconta; int formpag;//caso5
	double canthie1,puhie1,cantbigue1,pubigue1,cantarma1,puarma1,phie1,pbigue1,parma1,pag1,phiedesc1,pagconta1; int formpag1;//caso6
	double cali1,cali2,cali3,prom1; string nombre1;//caso 7
	double ang1,ang2,ang3;//caso 8
	double ctrajes,putrajes,ptrajes,ptrajesd;//caso 9
	double lado11,lado12,lado13,angulo11,angulo12,angulo13,lado21,lado22,lado23,angulo21,angulo22,angulo23; //caso 10
	double anguloA,anguloB;//caso11
	string nom_emp; double hora_trab,cuota_hora,tipo_trab,extra,pagonormal;//caso 12
	double lad_cua,costo_cua,base_rec,altura_rec,costo_rec,costoto_cua,costoto_rec;//caso 13
	int mes;//caso 14
	double dias_hospedados,precio_noche,preciohotel,precio_desc;//caso 15
	double tipos_grado,cant_grado,celsius,kelvin,rankine,fahrenheit;//caso 16
	double tipo_grado,valor_grado,senhiper,coshiper,tanhiper,conver_hiper;//caso 17
	string nombre_aspirante; float prom_bachi; int tipo_bachi;//caso 18
	string marca_auto; int ori_auto; float costo_auto,impuesto1,impuesto2,impuesto3,impuesto4;//caso 19
	int a20,b20,c20,e20,f20,x20,y20,d210;//caso 20
	string nombre21; float sueldo21,nuevo_sueldo21; int tipo21;//caso 21
	string letra;//caso 22
	int tipo_ang23; float valor23; double tang23,sec23,cotang23,cosec23,rad23;//caso 23
	double a24,b24,c24,d24;//caso24
	int tipo_mon25; double cant_mon25,yenes25,pesetas25,marcos25,tyenes,tpesetas,tmarcos,pesos25,tpesos;//caso25
	int tipo26; double cantidad26,c26,f26;//caso26
	string nombre27, calle27, colonia27, alcaldia27,d127,clave27,curp27,sex27;// caso 27
	int mayor = 0;
	int menor = 0;
	int cantnum;
	int n;
	int acum = 0;
	double prom = 0.0;
	double cel;
	double numero;
	double far;
	int a31 = 0;
	double sumaPeso = 0.0;
	double sumaEdad = 0.0;
	int i,j;
	double peso;
	int edad;
	double promedioPeso,promedioEdad;
	int cantidadEquipos;
	double equipos;
	double saldo, inte_anual, num_meses;
	int cantidadJugadores;
	double saldo_insoluto,interes,mensualidad,inte_mensual,total_cuota_fija,total_saldo_insoluto, total_intereses,total_mensualidad,saldo_de,cuota_fija;
	double total_meses,inte,total,acuma;
	double estudi, porce, pt;
	int anoac, anoes,ao;
	int num_inicial, num;
	string escuela;
	double porcentaje_anual;			
	int ao_actual;
	double acum_estudi = 0.0;
	int escue_num,diferencia;
	double acum_prom;
	int cant_uni;
	double costo_produ, materiales, unitario;
	double acum_total = 0.0, acum_planta = 0.0;	
	int produ, defec;
	double porce_defe;
	double acum_porce;
	double acum_general = 0.0, acum_capital = 0.0;
	double trabajo;
	int unidades, dias;
int main() {
    int op, opc, opcion, decision;
do {

    cout << "Seleccione el parcial que desea:" << endl;
    cout << "1.- Primer parcial" << endl;
    cout << "2.- Segundo parcial" << endl;
    cin >> op;

    switch (op) {
        case 1:
		    cout << "1. Calcular el costo de un terreno" << endl;
		    cout << "2. Equivalencia de horas " << endl;
		    cout << "3. Promedio de calificaciones " << endl;
		    cout << "4. Distancia recorrida en kilometros" << endl;
		    cout << "5. Encontra el valor de y " << endl;
		    cout << "6. conversión a fahrenheit  " << endl;
		    cout << "7. Conversión de pies " << endl;
		    cout << "8. Artículos " << endl;
		    cout << "9. Área del circulo " << endl;
		    cout << "10. De dolares a pesos" << endl;
		    cout << "11. Valor de f" << endl;
		    cout << "12. volumen y área" << endl;
		    cout << "13. valor de z" << endl;
		    cout << "14. conversión de dolares" << endl;
		    cout << "15. Valor de indetidades trigonometricas hiperbólicas" << endl;
		    cout << "16. Valor de identidades trigonometricas desde radianes" << endl;
		    cout << "17. Valor de identidades trigonometricas desde grados " << endl;
		    cout << "18. Valor de seno,coseno y arcotangente" << endl;
		    cout << "19. valor de y,w y z " << endl;
		    cout << "20. INE " << endl;
	        cin >> opc;
	    	cout << "Ingresa el número de caso que desea resolver: " << endl;
            switch (opc) {
                case 1:
                    calcularterreno();
                    break;
                case 2:
                    equivalenciahoras();
                    break;
                case 3:
                	promediocalifi()
                	break;
			    case 4:
			        distanciakm();
			        break;
			
			    case 5:
			        valory();
			        break;
			
			    case 6:
			        converfaren();
			        break;
			
			    case 7:
			        converpie();
			        break;
			
			    case 8:
			        articulos();
			        break;
			
			    case 9:
			        areacircu();
			        break;
			
			    case 10:
			        dolarapes();
			        break;
			
			    case 11:
			        valorf();
			        break;
			
			    case 12:
			        volumenarea();
			        break;
			
			    case 13:
			        valorz();
			        break;
			
			    case 14:
			        converdolares();
			        break;
			
			    case 15:
			        hiperbolicas();
			        break;
			
			    case 16:
			        inversasrad();
			        break;
			
			    case 17:
			        inversasgrad();
			        break;
			
			    case 18:
			        arco();
			        break;
			
			    case 19:
			        valooywz();
			        break;
			    case 20:
			    	INE();
                	break;

                default:
                    cout << "Opción no válida." << endl;
            }
            break;

        case 2:
            cout << "Seleccione la estructura deseada:" << endl;
            cout << "1.- Selectiva" << endl;
            cout << "2.- Repetitiva" << endl;
            cin >> opcion;

            switch (opcion) {
                case 1:
                    cout << "Ingrese el número del problema a resolver:" << endl;
                    cout << "1. Mayor Menor" << endl;
                    cout << "2. Triángulo de asteriscos" << endl;
                    cout << "3. Imprimir valores de x y y1" << endl;
					cout << "4. Costo de un pedido, si tiene más de 50 unidades tiene el 15% de descuento" << endl;
					cout << "5. Hojas de hielo seco, biguetas y armazones" << endl;
					cout << "6. Hojas de hielo seco, biguetas y armazones con descuento" << endl;
					cout << "7. Saber si un estudiante Aprobó o no" << endl;
					cout << "8. Tipo de ángulo" << endl;
					cout << "9. Venta de trajes" << endl;
					cout << "10. Saber si los triángulos son congruentes o no" << endl;
					cout << "11. ¿El traprecio es isósceles?" << endl;
					cout << "12. Datos de un empleado y pago de horas extras" << endl;
					cout << "13. Saber qué terreno es más barato" << endl;
					cout << "14. Número de mes" << endl;
					cout << "15. Hotel Guamúchil" << endl;
					cout << "16. Conversión de temperaturas" << endl;
					cout << "17. Seno hiperbólico, coseno hiperbólico y tangente hiperbólica" << endl;
					cout << "18. Aspirante a la carrera de Ingeniería industrial" << endl;
					cout << "19. Datos de un automóvil" << endl;
					cout << "20. Ecuaciones lineales" << endl;
					cout << "21. Aumento de sueldo" << endl;
					cout << "22. Vocal o consonante" << endl;
					cout << "23. Tangente, secante, cosecante, cotangente y cosecante" << endl;
					cout << "24. Imprimir el mayor de 4 números" << endl;
					cout << "25. Conversiones pesos, yenes, pesetas y marcos" << endl;
					cout << "26. De Fahrenheit a Celsius y viceversa" << endl;
					cout << "27. Identificación" << endl;
					cout << "Ingresa el número de caso que desea resolver: " << endl;
                    cin >> decision;
                    switch (decision) {
                        case 1:
                            maymen();
                            break;
                        case 2:
                            asterisco();
                            break;
                        case 3:
					        valorxy();
					        break;
					
					    case 4:
					        quindes();
					        break;
					
					    case 5:
					        hielo();
					        break;
					
					    case 6:
					        hielodesc();
					        break;
					
					    case 7:
					        aproba();
					        break;
					
					    case 8:
					        tipoangu();
					        break;
					
					    case 9:
					        trajes();
					        break;
					
					    case 10:
					        congruente();
					        break;
					
					    case 11:
					        isos();
					        break;
					
					    case 12:
					        horasext();
					        break;
					
					    case 13:
					        terrenobara();
					        break;
					
					    case 14:
					        numeromes();
					        break;
					
					    case 15:
					        hotel();
					        break;
					
					    case 16:
					        tempe();
					        break;
					
					    case 17:
					        hiperbol();
					        break;
					
					    case 18:
					        industrial();
					        break;
					
					    case 19:
					        auto();
					        break;
					
					    case 20:
					        lineales();
					        break;
					
					    case 21:
					        aumentsueldo();
					        break;
					
					    case 22:
					        vocal();
					        break;
					
					    case 23:
					        gente();
					        break;
					
					    case 24:
					        mayorc();
					        break;
					
					    case 25:
					        converpypm();
					        break;
					
					    case 26:
					        fac();
					        break;
					
					    case 27:
					        idn();
					        break;

                        default:
                            cout << "Opción no válida." << endl;
                    }
                    break;

                case 2:
					cout << "Ingrese el número del problema que desea resolver" << endl;
					cout << "1. Mayor menor" << endl;
					cout << "2. Triángulo asteriscos" << endl;
					cout << "3. Suma de pares" << endl;
					cout << "4. Total, promedio, mayor, menor" << endl;
					cout << "5. Potencias" << endl;
					cout << "6. Cuadrado de impares" << endl;
					cout << "7. Fahrenheit a grados tabla" << endl;
					cout << "8. Centígrados a Fahrenheit tabla" << endl;
					cout << "9. Tabla secante, cosecante, tangente" << endl;
					cout << "10. Valores a, b, c" << endl;
					cout << "11. Liga de béisbol" << endl;
					cout << "12. Amortización" << endl;
					cout << "13. Ahorro 10 años" << endl;
					cout << "14. Ahorro 15 años" << endl;
					cout << "15. Tarifa de teléfono" << endl;
					cout << "16. Estimar población estudiantil" << endl;
					cout << "17. Fibonacci" << endl;
					cout << "18. Tabla de metros a yardas, pulgadas, pies" << endl;
					cout << "19. Tabla de metros 100-200 a yardas, pulgadas, pies" << endl;
					cout << "20. Tabla de pies a yardas, pulgadas, metros" << endl;
					cout << "21. Estimar población de 12 escuelas" << endl;
					cout << "22. Estimar población de N escuelas" << endl;
					cout << "23. Compañía manufacturera" << endl;
					cout << "24. 8 plantas manufactureras" << endl;
					cout << "25. Manufactura de bombillas" << endl;
					cout << "26. Inversiones" << endl;
					cout << "27. Trabajador más productivo" << endl;
					cout << "28. Sucesión" << endl;
					cout << "Ingresa el número de caso que desea resolver: " << endl;
	                cin >> opcio;
                    switch (opcio){
					    case 1:
					        maymen();
					        break;
					    case 2:
					        asterisco();
					        break;
					    case 3:
					        sumapares();
					        break;
					    case 4:
					        tpmm();
					        break;
					    case 5:
					        potencias();
					        break;
					    case 6:
					        cuadradoimpar();
					        break;
					    case 7:
					        tabfar();
					        break;
					    case 8:
					        tabcen();
					        break;
					    case 9:
					        tabsecontan();
					        break;
					    case 10:
					        valorabc();
					        break;
					    case 11:
					        beisbol();
					        break;
					    case 12:
					        amortizar();
					        break;
					    case 13:
					        ahorrodie();
					        break;
					    case 14:
					        ahorroquince();
					        break;
					    case 15:
					        tarifatel();
					        break;
					    case 16:
					        pobestudi();
					        break;
					    case 17:
					        fibonacci();
					        break;
					    case 18:
					        tabmypp();
					        break;
					    case 19:
					        cientabmypp();
					        break;
					    case 20:
					        tabpieym();
					        break;
					    case 21:
					        pobladoce();
					        break;
					    case 22:
					        poblanum();
					        break;
					    case 23:
					        manufacura();
					        break;
					    case 24:
					        ochomanufactura();
					        break;
					    case 25:
					        bombilla();
					        break;
					    case 26:
					        inversiones();
					        break;
					    case 27:
					        trabproduc();
					        break;
					    case 28:
					        suce();
					        break;
					    default:
					        cout << "Opción no válida." << endl;
					        break;
					}
                    break;

                default:
                    cout << "Opción no válida." << endl;
            }
            break;

        default:
            cout << "Opción no válida." << endl;
    }
cout<<"1 para regresar 2.- para salir " << endl;
	cin >> opc;
}while (opc==1);    
}
    return 0;
}
void calcularterreno() {
    cout << "Ingrese Longitud" << endl;
    cin >> l;
    cout << "Ingrese ancho" << endl;
    cin >> a;
    cout << "Ingrese el costo por metro cuadrado" << endl;
    cin >> costo_metro;
    costo_terreno = (l * a) * costo_metro;
    cout << "El costo del terreno es: " << costo_terreno << endl;
    break;
}

void equivalenciahoras() {
    cout << "Ingrese el número de horas" << endl;
    cin >> h;
    m=h*60;
    dist=h/24;
	s=h*3600;
    cout << "Equivalente en minutos: " << m << endl;
    cout << "Equivalente en días: " << dist << endl;
    cout << "Equivalente en segundos: " << s << endl;    
}
void promediocalifi() {
    cout << "Ingrese calificación 1: " << endl;
    cin >> cal_1;
    cout << "Ingrese calificación 2: " << endl;
    cin >> cal_2;
    cout << "Ingrese calificación 3: " << endl;
    cin >> cal_3;
    cout << "Ingrese calificación 4: " << endl;
    cin >> cal_4;
    promedio_final=(cal_1+cal_2+cal_3+cal_4)/4;
    cout << "Ingrese el nombre del alumno: " << endl;
    cin >> nom_alum;
    cout << "Nombre de alumno: " << nom_alum << endl;
}
void distanciakm(){
    cout << "Ingrese el tiempo en segundos: " << endl;
    cin >> t;
    dis=t*300000;
    cout << "La distancia reccorida en kilometros es: " << dis << endl;
}
void valory(){
    cout << "Ingrese el valor de x: " << endl;
    cin >> x;
    y1=3*pow(x,2)+7*x-15;
    cout << "El valor de y es: " << y1 << endl;
}
converfaren(){
    cout << "Ingrese la temperatura en dentigrados: " << endl;
    cin >> centi;
    f=(9/5)*centi+32;
    cout << "Equivalencia en grados: " << f << endl;
}
void converpie(){
    cout << "Ingrese la medida en pies: " << endl;
    cin >> pie;
    yar=pie/3;
    pul=pie*12;
	cm=pul*2.54;
	me=cm/100;
	cout << "Equivalencia en yardad: " << yar << endl;
	cout << "Equivalencia en pulgadas " << pul << endl;
	cout << "Equivalencia en centimetros: " << cm << endl;
	cout << "Equivalencia en metros: " << me << endl;
}
void articulos(){
    cout << "Ingrese nombre del articulo: " << endl;
    cin >> arti;
    cout << "Ingrese le costo del articulo: " << endl;
    cin >> costo_arti;
    util=costo_arti*1.50;
    impu=costo_arti*.25;
    cout << "Nombre del alumno : " << arti << endl;
    cout << "Costo: " << costo_arti << endl;
    cout << "La utilidad es: " << util << endl;
    cout << "El impuesto es: " << impu << endl;
}
areacircu(){
    cout << "Ingrese el radio: " << endl;
    cin >> r;
    ar=M_PI*pow(r, 2);
    cout << "El área es: " << ar << endl;
}
dolarapes(){
	cout << "Ingrese cantidad en dolares: " << endl;
    cin >> dol;
    pe=dol*17.35;
    cout << "Cantidad en dolares: " << dol << endl;
    cout << "Equivalencia en pesos: " << pe << endl
}
valorf(){
    cout << "Ingrese el valor de x: " << endl;
    cin >> x1;
    cout << "Ingrese el valor de x: " << endl;
    cin >> y2;
    cout << "Ingrese el valor de x: " << endl;
    cin >> b;
    cout << "Ingrese el valor de x: " << endl;
    cin >> z;
    cout << "Ingrese el valor de x: " << endl;
    cin >> w;
    f1=(4*pow(x1,2)*pow(y2,2)*pow(sqrt(2*z*w),2))/(4*pow(x1,(1/2))/pow(b,(3/4)));
    cout << "El valor de f es: " << f1 << endl;
}
volumenarea(){
	cout << "Ingrese el radio: " << endl;
    cin >> rad;
    vol=(4*M_PI*pow(rad,3))/3;
    are=4*M_PI*pow(rad,2);
    cout << "El volumen es: " << vol << endl;
    cout << "El área es: " << are << endl;
}
valorz(){
	cout << "Ingrese el valor de w: " << endl;
    cin >> w1;
    z1 = (1 / sqrt(pow(2.0, M_PI))) * exp(-pow(w1, 2.0 / 2.0));
    cout << "El valor de z es: " << z1 << endl
}
converdolares(){
	cout << "Ingrese la cantidad en dolares: " << endl;
    cin >> dolar;
    yenes=dolar*139.91;
	pesetas=dolar*155.575;
	libras=dolar*0.80;
	marcos=dolar*1.83;
	cout << "El valor en yenes: " << yenes << endl;
	cout << "El valor en pesetas: " << pesetas << endl;
	cout << "El valor en libras: " << libras << endl;
	cout << "El valor en marcos: " << marcos << endl;
}
hiperbolicas(){
	cout << "Ingrese el valor del angulo: " << endl;
    cin >> angulo;
	radi=(angulo*M_PI)/180;
	senh = sinh(radi) - exp(-radi) / 2;
	coseh = cosh(radi);
	tangh = tanh(radi);
	sec=1/cos(rad);
	cout << "El valor seno hiperbólico: " << senh << endl;
	cout << "El valor coseno hperbólico: " << coseh << endl;
	cout << "El valor tangente hiperbólica: " << tangh << endl;
	cout << "El valor secante: " << sec << endl;
}
inversasrad(){
	cout << "Ingrese el valor en radianes: " << endl;
    cin >> radia;
    tang = sin(radia) / cos(radia);
    seca = 1 / cos(radia);
    cotang = 1 / tan(radia);
    cosec = 1 / sin(radia);
    cout << "El valor de la tangente: " << tang << endl;
    cout << "El valor de la secante: " << seca << endl;
    cout << "El valor de la cotangente: " << cotang << endl;
    cout << "El valor de la cosecante: " << cosec << endl;
}
inversasgrad(){
	cout << "Ingrese el valor del angulo: " << endl;
    cin >> angu;
	radian=(angu*M_PI)/180;
	tange=sin(radian)/cos(radian);
	secan=1/cos(radian);
	cotange=cos(radian)/sin(radian);
	coseca=1/sin(radian);
	cout << "El valor de la tangante: " << tange << endl;
	cout << "El valor de la secante: " << secan << endl;
	cout << "El valor contangente: " << cotange << endl;
	cout << "El valor cosecante: " << coseca << endl;
}
arco(){
    cout << "Ingrese el valor del ángulo: " << endl;
    cin >> angul;
    radiane = (angul * M_PI) / 180;
    sen = sin(radiane);
    co = cos(radiane);
    arctan = atan(radiane);
    cout << "El valor del seno: " << sen << endl;
    cout << "El valor del coseno: " << co << endl;
    cout << "El valor de la arcotangente: " << arctan << endl;
}
valooywz(){
	cout << "Ingrese el valor de a " << endl;
    cin >> a19;
    cout << "Ingrese el valor de b " << endl;
    cin >> b19;
	y19=3*pow(a19,2)*pow(b19,2)*sqrt(2*a19);
	w19=sqrt(pow(2,(a19*a19)))*(3*pow(a19,2)*pow(b19,2)*sqrt(2*a19));
	z19=(12*pow(a19,(1/2)))/pow(b19,(3/4));
	cout << "El valor de y: " << y19<< endl;
	cout << "El valor de w: " << w19 << endl;
	cout << "El valor de z: " << z19 << endl;
}
void INE (){
	cout << "Ingresa tu nombre: " << endl;
    cin >> apellido1;
    cout << "Ingresa tu domicilio: " << endl;
    cin >> calle;
    cout << "Ingresa tu sexo: " << endl;
    cin >> sexo;
    cout << "Ingresa la clave de elector: " << endl;
    cin >> clave;
    cout << "Ingresa tu curp: " << endl;
    cin >> curp;
    cout << "Ingresa fecha de nacimiento: " << endl;
    cin >> d20;
	cout << "Nombre: " << apellido1 << endl;
	cout << "Domicilio: " << calle << endl;
	cout << "Sexo: " << sexo << endl;
	cout << "Fecha de nacimieto: " << d20 << endl;
	cout << "Clave de lector " << clave << endl;
	cout << "Curp: " << curp << endl;
}
// Segundo parcial selectivas.
void maymen(){
	cout<<"Ingrese el ancho"<<endl; cin>>a1;
	cout<<"Ingrese el largo"<<endl; cin>>l;
	cout<<"Ingrese el precio por metro"<<endl; cin>>pm;
	log=a1*l;
	p=log*pm;
	if (log>400){
	p1=p-(p*.10);
	cout<<"El valor de tu terreno es: "<<p1;
	}
	else{
	cout<<"El valor de tu terreno es: "<<p1<<endl; 
	}
}
void asterisco(){
	cout<<"Ingrese el ancho"<<endl;
	cin>>a2;
	cout<<"Ingrese el largo"<<endl;
	cin>>l1;
	cout<<"Ingrese el precio por metro"<<endl;
	cin>>pm1;
	log1=a2*l1;
	p2=log1*pm1;
	if (log1>100){
		p3=p2-(p2*.25);
		cout<<"El valor de tu terreno es: "<<p3<<endl;
	}
	else{
		if (log1>500){
			p4=p2-(p2*.17);
			cout<<"El valor de tu terreno es: "<<p4<<endl;
		}
		else{
			cout<<"El valor de tu terreno es: "<<p2<<endl; 
		}	
	}
}
void valorxy(){
	cout<<"ingrese el valor de x"<<endl;
	cin>>x1;
	if(x1<0){
	
		y2=3*x1+6;
		cout<<"El valor de y es: "<<y2<<endl;
	}
	else{
	
		if(x1>=0){
		
			y3=pow(x1, 2)+6;
			cout<<"El valor de y es: "<<y3<<endl;
		}
	}
}
void quindes(){
	cout<<"Ingrese la descripción"<<endl;
	cin>>des;
	cout<<"Ingrese la cantidad pedida"<<endl;
	cin>>cantp;
	cout<<"Ingrese el precio unitario"<<endl;
	cin>>precu;
	costo2=cantp*precu;
	if(cantp>50){
	
		costo2des=costo2-(costo2*.15);
		cout<<"El costo total de: "<<des<<"  es de: " <<costo2des<<endl;
	}
	else{
	
		cout<<"El costo total de: "<<des<<"  es de: "<<costo2<<endl;
		
	}
}
void hielo(){
	cout<<"Ingrese la cantidad de hojas de hielo seco"<<endl;
	cin>>canthie;
	cout<<"Ingrese el precio por unidad de las hojas de hielo seco"<<endl;
	cin>>puhie;
	cout<<"Ingrese la cantidad de biguetas"<<endl;
	cin>>cantbigue;
	cout<<"Ingrese el precio unitario de biguetas"<<endl;
	cin>> pubigue;
	cout<<"Ingrese la cantidad de armazones"<<endl;
	cin>>cantarma;
	cout<<"Ingrese el precio unitario de armazones"<<endl;
	cin>>puarma;
	cout<<"¿Paga de contado? 1.si,2.no"<<endl;
	cin>>formpag;
	
	phie=(canthie*puhie)*.80;
	pbigue=(cantbigue*pubigue)*.85;
	parma=cantarma*puarma;
	pag=phie+pbigue+parma;	
	if(formpag=1){
		pagconta=pag-(pag*.7);
		cout<<"El costo total es de: "<<pagconta<<endl;
	}
	else{
		if (formpag=2) {
			cout<<"El costo total es de: "<<pag<<endl;
		}
		else{
			cout<<"Ingrese una forma de pago correcta"<<endl;	
		}	
	}
}
void hielodesc(){
	cout<<"Ingrese la cantidad de hojas de hielo seco"<<endl;
	cin>>canthie1;
	cout<<"Ingrese el precio por unidad de las hojas de hielo seco"<<endl;
	cin>>puhie1;
	cout<<"Ingrese la cantidad de biguetas"<<endl;
	cin>>cantbigue1;
	cout<<"Ingrese el precio unitario de biguetas"<<endl;
	cin>>pubigue1;
	cout<<"Ingrese la cantidad de armazones"<<endl;
	cin>>cantarma1;
	cout<<"Ingrese el precio unitario de armazones"<<endl;
	cin>>puarma1;
	phie1=(canthie1*puhie1)*.80;
	pbigue1=(cantbigue1*pubigue1)*.85;
	parma1=cantarma1*puarma1;
	pag1=phie1+pbigue1+parma1;
	cout<<"¿Paga de contado? 1.si,2.no";
	cin>>formpag1;
	switch(formpag1){
		case 1:
			if(canthie1>100){
				phiedesc1=phie1-(phie1*.10);
				pagconta1=(phiedesc1+pbigue1+parma1)*.93;
				cout<<"El costo total es de: "<<pagconta1<<endl;
			}	
			else{
				if (canthie1>50){
					phiedesc1=phie1-(phie1*.05);
					pagconta1=(phiedesc1+pbigue1+parma1)*.93;
					cout<<"El costo total es de: "<<pagconta1<<endl;
				}
				else{
					pagconta=pag-(pag*.07);
					cout<<"El costo total es de: "<<pagconta1<<endl;
				}
			}
		break;
		case 2:
			if(canthie>100){
			
				phiedesc1=phie-(phie*.10);
				pag=phiedesc1+pbigue+parma;
				cout<<"El costo total es de: "<<pag<<endl;
			}
			else{
			
				if(canthie>50){
				
					phiedesc1=phie-(phie*.05);
					pag=phiedesc1+pbigue+parma;
					cout<<"El costo total es de: "<<pag<<endl;
				}
				else{
			
				cout<<"El costo total es de: "<<pag<<endl;
				}
			}	
		break;		
	}
}
void aproba(){
	cout<<"Ingrese el nombre del alumno"<<endl;
	cin>>nombre1;
	cout<<"Ingrese la primer carlificación"<<endl;
	cin>>cali1;
	cout<<"Ingrese la segunda carlificación"<<endl;
	cin>>cali2;
	cout<<"Ingrese la tercera carlificación"<<endl;
	cin>>cali3;
	prom1=(cali1+cali2+cali3)/3;
	if (cali1>=70)
		if (cali2>=70){
			if (cali3>=70) {
				cout<<nombre1<<"Aprobado, su promedio final es: "<<prom1<<endl;
			}
			else{
			
				cout<<nombre1<<"NA, su promedio final es: "<<prom1<<endl;
			}
		}
		else{
		
			cout<<nombre1<<"NA, su promedio final es: "<<prom1<<endl;
		}
	else{
	
		cout<<nombre1<<"NA, su promedio final es: "<<prom1<<endl;
	}
}
void tipoangu(){
	cout<<"Ingrese la primer ángulo"<<endl;
	cin>>ang1;
	cout<<"Ingrese la segunda ángulo"<<endl;
	cin>>ang2;
	cout<<"Ingrese la tercera carlificación"<<endl;
	cin>>ang3;
	if (ang1=90) {
		cout<<"El ángulo es recto";
	}
	else{
	
		if(ang1>90){
		
			cout<<"El ángulo es obtusángulo"<<endl;
		}
		else{
		
			if (ang1<90){
			
				cout<<"El ángulo es acutángulo"<<endl;
			}
		}
	}
	if (ang2=90){
	
		cout<<"El ángulo es recto"<<endl;
	}
	else{
	
		if(ang2>90){
		
			cout<<"El ángulo es obtusángulo"<<endl;
		}
		else{
		
			if (ang2<90){
			
				cout<<"El ángulo es acutángulo"<<endl;
			}
		}
	}
	
	if (ang3=90){
	
		cout<<"El ángulo es recto"<<endl;
	}
	else{
	
		if (ang3>90){
		
			cout<<"El ángulo es obtusángulo"<<endl;
		}
		else{
		
			if(ang3<90){
			
				cout<<"El ángulo es acutángulo"<<endl;
			}
		}
	}
}
void trajes(){
	cout<<"Ingrese la cantidad de trajes"<<endl;
	cin>>ctrajes;
	cout<<"Ingrese el precio"<<endl;
	cin>>putrajes;
	ptrajes=putrajes*ctrajes;
	
	if (ctrajes>3){
		ptrajesd=ptrajes*.35;
		cout<<"el subtotal es de: "<<ptrajes<<"El descuento es del 65%"<<"El total a pagar es de: "<< ptrajesd<<endl;
	}
	else{
		if (ctrajes=3 ){	
		ptrajesd=ptrajes*.40;
			cout<<"el subtotal es de: "<<ptrajes<<" El descuento es del 60%"<<"El total a pagar es de: "<<ptrajesd<<endl;
			}
		else{
			if (ctrajes=2) {
				ptrajesd=ptrajes*.55;
				cout<<"el subtotal es de: "<<ptrajes<<" El descuento es del 55%"<< "El total a pagar es de: "<<ptrajesd<<endl;
			}
			else{
				if (ctrajes=1){
					ptrajesd=ptrajes*.50;
					cout<<"el subtotal es de: "<<ptrajes<<" El descuento es del 50%"<<"El total a pagar es de: "<< ptrajesd<<endl;
				}
			}
		}
	}
}
void congruente(){
	cout<<"Ingrese el valor lado 1 del primer triangulo"<<endl;
	cin>>lado11;
	cout<<"Ingrese el valor lado 2 del primer triangulo"<<endl;
	cin>>lado12;
	cout<<"Ingrese el valor lado 3 del primer triangulo"<<endl;
	cin>>lado13;
	cout<<"Ingrese el valor angulo 1 del primer triangulo"<<endl;
	cin>>angulo11;
	cout<<"Ingrese el valor angulo 2 del primer triangulo"<<endl;
	cin>>angulo12;
	cout<<"Ingrese el valor angulo 3 del primer triangulo"<<endl;
	cin>>angulo13;
	cout<<"Ingrese el valor lado 1 del segundo triangulo"<<endl;
	cin>>lado21;
	cout<<"Ingrese el valor lado 2 del segundo triangulo"<<endl;
	cin>>lado22;
	cout<<"Ingrese el valor lado 3 del segundo triangulo"<<endl;
	cin>>lado23;
	cout<<"Ingrese el valor angulo 1 del segundo triangulo"<<endl;
	cin>>angulo21;
	cout<<"Ingrese el valor angulo 2 del segundo triangulo"<<endl;
	cin>>angulo22;
	cout<<"Ingrese el valor angulo 3 del segundo triangulo"<<endl;
	cin>>angulo23;
	if (lado11=lado21){
		if (lado12=lado22){
			if (lado13=lado23){
				if (angulo11=angulo21){
					if (angulo12=angulo22){
						if (angulo13=angulo23){
							cout<<"Los triangulos son congruentes"<<endl;
						}
						else{
							cout<<"Los triangulos no son congruentes"<<endl;
						}
					}
					else{
						cout<<"Los triangulos no son congruentes"<<endl;
					}
				}
				else{
					cout<<"Los triangulos no son congruentes"<<endl;	
				}
			}
			else{
				cout<<"Los triangulos no son congruentes"<<endl;	
			}
		}	
		else{
			cout<<"Los triangulos no son congruentes"<<endl;	
		}
	}	
	else{
		cout<<"Los triangulos no son congruentes"<<endl;
	}
}
void isos(){
	cout<<"Ingrese el angulo A de la base"<<endl;
	cin>>anguloA;
	cout<<"Ingrese el angulo B de la base"<<endl;
	cin>>anguloB;
	if (anguloA=anguloB){
	
		cout<<"El trapecio es isósceles"<<endl;
	}
	else{
	
		cout<<"El trapecio no es isósceles"<<endl;
	}
	br
}
void horasext(){
	cout<<"Ingrese nombre del empleado"<<endl;
	cin>>nom_emp;
	cout<<"Ingrese total de horas trabajadas"<<endl;
	cin>>hora_trab;
	cout<<"Ingrese la cuota que se paga por hora"<<endl;
	cin>>cuota_hora;
	cout<<"Tipo de trabajador 1,2,3 o 4";
	cin>>tipo_trab;
	if(hora_trab>40 ){
		if(tipo_trab=1){
			extra=hora_trab*1.5;
			cout<<"Nombre del trabajador: "<< nom_emp<<"Cantidad de horas trabajadas "<<hora_trab<<"El sueldo es de: "<<extra<<endl;
		}
		else{
			if(tipo_trab=2){
				extra=hora_trab*2;
				cout<<"Nombre del trabajador: "<<nom_emp<<"Cantidad de horas trabajadas "<<hora_trab<<"El sueldo es de: "<<extra<<endl;
			}
			else{
				if(tipo_trab=3){
				
					extra=hora_trab*2.5;
					cout<<"Nombre del trabajador: "<<nom_emp<<"Cantidad de horas trabajadas "<< hora_trab<< "El sueldo es de: "<<extra<<endl;
				}
				else{
					if(tipo_trab=4){
					
						extra=hora_trab*(cuota_hora*3);
						cout<<"Nombre del trabajador: "<<nom_emp<<"Cantidad de horas trabajadas "<<hora_trab<<"El sueldo es de: "<<extra<<endl;
					}
					else{
						pagonormal=cuota_hora*hora_trab;
						cout<<"Nombre del trabajador: "<<nom_emp<<"Cantidad de horas trabajadas "<<hora_trab<<"El sueldo es de: "<<pagonormal<<endl;
					}
				}
			}
		}
	}
	else{
		pagonormal=cuota_hora*hora_trab;
		cout<<"Nombre del trabajador: "<<nom_emp<<"Cantidad de horas trabajadas " <<hora_trab<<"El sueldo es de: "<<pagonormal<<endl;	
	}
}
void terrenobara(){
	cout<<"ingrese "<<endl;
	cin>>lad_cua;
	cout<<"Ingrese el costo por metro del cuadrado"<<endl;
	cin>>costo_cua;
	cout<<"Ingrese la medida de la base del rectangulo"<<endl;
	cin>>base_rec;
	cout<<"Ingrese la altura del rectangulo"<<endl;
	cin>>altura_rec;
	cout<<"Ingrese el costo por metro del rectangulo"<<endl;
	cin>>costo_rec;
	costoto_cua=(lad_cua*lad_cua)*costo_cua;
	costoto_rec=(base_rec*altura_rec)*costo_rec;
	if (costoto_cua=costoto_rec){
		cout<<"Ambos terrenos cuestan los mismos";
	}
	else{
		if(costoto_cua>costoto_rec){
		
			cout<<"El terreno rectangular es el más barato"<<endl;
		}
		else{
			if (costoto_cua<costoto_rec){
				cout<<"El terreno cuadrangular es el más barato"<<endl;
			}
		}
	}
}
void numeromes(){
	cout<<"Ingrese el número del mes: "<<endl;
	cin>>mes;
	if(mes==1){
	
		cout<<"Es Enero"<<endl;
	}
	else{
		if(mes==2) {
		
			cout<<"Es febrero"<<endl;
		}
		else{
			if (mes==3) {
			
				cout<<"Es marzo"<<endl;
			}
			else{
				 if(mes==4){
				
					cout<<"Es abril"<<endl;
				}
				else{
					if(mes==5) {
					
						cout<<"Es mayo"<<endl;
					}
					else{
						if(mes==6){
					
							cout<<"Es junio"<<endl;
						}
						else{
							if(mes==7){
							
								cout<<"Es Julio"<<endl;
							}
							else{
								if(mes==8){
								
									cout<<"Es agosto"<<endl;
								}
								else{
									if(mes==9){
									
										cout<<"Es septiembre"<<endl;
									}
									else{
										if(mes==10){
										
											cout<<"Es octubre"<<endl;
										}
										else{
											if (mes==11) {
											
												cout<<"Es ocutubre"<<endl;
											}
											else{
												if (mes==12){
												
													cout<<"Es diciembre"<<endl;
												}
												
											}
										}
									}
								}
							}
						}
					}
				}
			}
		}
	}
}

void hotel(){
	cout<<"Ingrese el número de días hospedados"<<endl;
	cin>>dias_hospedados;
	cout<<"Ingrese el precio por noche"<<endl;
	cin>>precio_noche;
	preciohotel=dias_hospedados*precio_noche;
	if(dias_hospedados>15){
		precio_desc=preciohotel*.80;
		cout<<"El precio por noche es: "<<precio_noche<<" El subtotal a pagar es: "<< preciohotel<<" El descuento es del 20%"<<" El total a pagar es: "<<precio_desc<<endl; 
	}
	else{
		if (dias_hospedados>10){
			precio_desc=preciohotel*.85;
			cout<<"El precio por noche es: "<<precio_noche<<" El subtotal a pagar es: "<<preciohotel<<" El descuento es del 15%"<<" El total a pagar es: " <<precio_desc<<endl; 
		}
		else{
			if(dias_hospedados>5){
				precio_desc=preciohotel*.90;
				cout<<"El precio por noche es: "<<precio_noche<<" El subtotal a pagar es: "<< preciohotel<<" El descuento es del 10%"<<" El total a pagar es: "<< precio_desc<<endl; 
			}
			else{
				cout<<"El precio por noche es: "<< precio_noche<<" El subtotal a pagar es: "<< preciohotel<<" El descuento es del o%"<<" El total a pagar es: "<< preciohotel<<endl; 
			}
			
							}
						}
}
void tempe(){
	cout<<"¿Qué tipo de grados quiere convertir 1. Fahrenheit, 2. Celsius, 3. Kelvin o 4. Rankine?"<<endl;
	cin>>tipos_grado;
	cout<<"Ingresar la cantidad de grados"<<endl;
	cin>>cant_grado;
	if (tipos_grado=1) {
		celsius=(cant_grado-32)*5/9; 
		kelvin=(cant_grado-32)*5/9+273.15;
		rankine=(cant_grado-32)+491.67;
		cout<<cant_grado<<" La equivalencia en celsius es: " <<celsius<<" La equivalencia en kelvin es: "<< kelvin<<" La equivalencia en rankine es: "<< rankine<<endl;
	}
	else{
		if (tipos_grado=2){
		
			fahrenheit=(cant_grado*(9/5))+32;
			kelvin=cant_grado+273.15;
			rankine=(cant_grado*(9/5))+491.67;
			cout<<cant_grado<<" La equivalencia en Fahrenheit es: "<< fahrenheit<<" La equivalencia en kelvin es: "<< kelvin<<" La equivalencia en rankine es: "<< rankine<<endl;
		}
		else{
			if (tipos_grado=3) {
				celsius=cant_grado-273.15;
				fahrenheit=(cant_grado-273.15)*9/5+32;
				rankine=(cant_grado-273.15)*(5/9)+491.67;
				cout<<cant_grado<<" La equivalencia en Fahrenheit es: "<<fahrenheit<<" La equivalencia en celsius es: "<< celsius<<" La equivalencia en rankine es: "<< rankine<<endl;
			}
			else{
				if (tipos_grado=4) {
					celsius=(cant_grado*(9/5))+491.67;
					fahrenheit=cant_grado-459.67;
					kelvin=cant_grado*(5/9);
					cout<<cant_grado<<" La equivalencia en Fahrenheit es: "<< fahrenheit<<" La equivalencia en celsius es: "<< celsius<<" La equivalencia en kelvin es: "<< kelvin<<endl;
				}
				
			}
		}
		
	}
}
void hiperbol(){
    cout << "¿El ángulo está dado en 1. radianes o en 2. grados?" << endl;
    cin >> tipo_grado;

    cout << "Ingresa el valor del ángulo: ";
    cin >> valor_grado;

    if (tipo_grado == 1) {
        senhiper = (exp(valor_grado) - exp(-valor_grado)) / 2;
        coshiper = (exp(valor_grado) + exp(-valor_grado)) / 2;
        tanhiper = senhiper / coshiper;
        cout << "El seno hiperbólico equivale: " << senhiper << " El coseno hiperbólico equivale: " << coshiper << " La tangente hiperbólica equivale: " << tanhiper << endl;
    } else {
        if (tipo_grado == 2) {
            conver_hiper = (valor_grado * M_PI) / 180;
            senhiper = (exp(conver_hiper) - exp(-conver_hiper)) / 2;
            coshiper = (exp(conver_hiper) + exp(-conver_hiper)) / 2;
            tanhiper = senhiper / coshiper;
            cout << "El seno hiperbólico equivale: " << senhiper << " El coseno hiperbólico equivale: " << coshiper << " La tangente hiperbólica equivale: " << tanhiper << endl;
        }
    }
}
void industrial(){
	cout<<"Aspirante a la carrera de Ingeníeria Industrial en la Universidade de Sonora"<<endl; 
	cout<<"Ingrese su nombre completo"<<endl;
	cin>>nombre_aspirante;
	cout<<"Ingrese su promedio de bachillerato"<<endl;
	cin>>prom_bachi;
	cout<<"Tipo de bachillerato; 1. Fisico matematico 2. Ciencias sociales, 3. Biologicas y de la salud, 4. Ciencias sociales, 5. Basico matematico"<<endl;
	cin>>tipo_bachi;
	if (prom_bachi>90){
		cout<< nombre_aspirante<<" ACEPTADO"<<endl;
	}
	else{
		if (prom_bachi=80 , prom_bachi=90){
			if (tipo_bachi=1) {
				cout<<nombre_aspirante<<" ACEPTADO"<<endl;
			}
			else{
				cout<<nombre_aspirante<<"RECHAZADO"<<endl;
			}
		}
		else{
			cout<<nombre_aspirante<<"RECHAZADO"<<endl;
		}
	}
						
}
void auto(){
	cout<<"Ingrese los siguientes datos de su automovil"<<endl;
	cout<<"Marca"<<endl;
	cin>>marca_auto;
	cout<<"Origen 1.Alemania, 2.Japon 3.Italia, 4.USA "<<endl;
	cin>>ori_auto;
	cout<<"Ingrese costo del automovil"<<endl;
	cin>>costo_auto;
	if (ori_auto=1) {
		impuesto1=costo_auto+(costo_auto*.20);
		cout<<"El impuesto a pagar es del 20% y el costo total es de: "<< impuesto1<<endl;
	}
	else{
		if (ori_auto=2) {
			impuesto2=costo_auto+(costo_auto*.30);
			cout<<"El impuesto a pagar es del 20% y el costo total es de: "<< impuesto2<<endl;
		}
		else{
			if (ori_auto=3) {
				impuesto3=costo_auto+(costo_auto*.15);
				cout<<"El impuesto a pagar es del 20% y el costo total es de: "<< impuesto3<<endl;
			}
			else{
				if (ori_auto=4) {
					impuesto4=costo_auto+(costo_auto*.08);
					cout<<"El impuesto a pagar es del 20% y el costo total es de: "<< impuesto4<<endl;
				}
				
			}
			
		}
	}
}
void lineales(){
	cout << "Ingrese valor de a: ";
    cin >> a20;

    cout << "Ingrese valor de b: ";
    cin >> b20;

    cout << "Ingrese valor de c: ";
    cin >> c20;

    cout << "Ingrese valor de d: ";
    cin >> d210;

    cout << "Ingrese valor de e: ";
    cin >> e20;

    cout << "Ingrese valor de f: ";
    cin >> f20;

	if (a20*e20-b20*d210 ==0) {
	    x20 = (c20 * e20 - b20 * f20) / (a20 * e20 - b20 * d210);
	    y20 = (a20 * f20 - c20 * d210) / (a20 * e20 - b20 * d210);
	    cout << "El valor de x es: " << x20 << " El valor de y es: " << y20 << endl;
	} else {
	    cout << "El sistema de ecuaciones no tiene solución única." << endl;
	}

}
void aumentsueldo(){
	cout<<"Ingrese nombre del empleado"<<endl;
	cin>>nombre21;
	cout<<"Ingrese sueldo"<<endl;
	cin>>sueldo21;
	cout<<"Ingrese tipo de empleado 1,2,3,4 o 5"<<endl;
	cin>>tipo21;
	if (tipo21=1) {
		nuevo_sueldo21=sueldo21+(sueldo21*.05);
		cout<<nombre21<<"El incremento de su sueldo es del 5%, su nuevo sueldo es: "<< nuevo_sueldo21<<endl;
	}	
	else{
		if (tipo21=2) {
			nuevo_sueldo21=sueldo21+(sueldo21*.07);
			cout<<nombre21<<" El incremento de su sueldo es del 7%, su nuevo sueldo es: "<< nuevo_sueldo21<<endl;
		}
		else{
			if (tipo21=3) {
				nuevo_sueldo21=sueldo21*(sueldo21*.09);
				cout<<nombre21<<" El incremento de su sueldo es del 9%, su nuevo sueldo es: "<< nuevo_sueldo21<<endl;
			}
			else{
				if (tipo21=4) {
					nuevo_sueldo21=sueldo21*(sueldo21*.12);
					cout<<nombre21<<" El incremento de su sueldo es del 12%, su nuevo sueldo es: "<< nuevo_sueldo21<<endl;
				}
				else{
					if (tipo21=5) {
						nuevo_sueldo21=sueldo21*(sueldo21*.15);
						cout<<nombre21<<" El incremento de su sueldo es del 15%, su nuevo sueldo es: "<< nuevo_sueldo21<<endl;
					}
					
				}
				
			}
			
		}
		
	}
}
void vocal(){
	cout<<"Ingrese la letra"<<endl;
	cin>>letra;
	if (letra=="a"){
	
		cout<<"es una vocal"<<endl;
	}
	else{
		if (letra=="e") {
		
			cout<<letra<<" es una vocal"<<endl;
		}
		else{
			
			if (letra=="i") {
			
				cout<<letra<<" es una vocal"<<endl;
			}
			else{
				if (letra=="o") {
				
					cout<<letra<<" es una vocal"<<endl;
				
				}
				else{ 
					if (letra=="u") {
					
						cout<<letra<<" es una vocal"<<endl;
					}
					else{
						if (letra=="A") {
						
							cout<<letra<<" es una vocal"<<endl;
						}
						else{
							if (letra=="E") {
							
								cout<<letra<<" es una vocal"<<endl;
							}
							else{
								if (letra=="I") {
								
									cout<<letra<<" es una vocal"<<endl;
								}
								else {
									if(letra=="O") {
									
										cout<<letra<<" es una vocal"<<endl;
									}
									else{
										if(letra=="U") {
										
											cout<<letra<<" es una vocal"<<endl;
										}
										else{
											cout<< "Es consonante"<<endl;
										}
									}
								}
							}
						}
						
					}
					
				}
			}
			
		}
	}
}
void gente(){
	cout<<"Ingrese el tipo de unidad de su ándulo 1. randianes, 2. grados"<<endl;
	cin>>tipo_ang23;
	cout<<"Ingrese su valor"<<endl;
	cin>>valor23;
	
	if  (tipo_ang23=1) {
		tang23=sin(valor23)/cos(valor23);
		sec23=1/cos(valor23);
		cotang23=cos(valor23)/sin(valor23);
		cosec23=1/sin(valor23);
		cout<<"Valor tangente: "<< tang23<<endl;
		cout<<"Valor secante: "<<sec23<<endl;
		cout<<"Valor cotangente: "<<cotang23<<endl;
		cout<<"Valor cosecante: "<<cosec23<<endl;
	}
	else{
		if  (tipo_ang23=2) {
			rad23=(valor23*M_PI)/180;
			tang23=sin(rad23)/cos(rad23);
			sec23=1/cos(rad23);
			cotang23=cos(rad23)/sin(rad23);
			cosec23=1/sin(rad23);
			cout<<"Valor tangente: "<<tang23<<endl;
			cout<<"Valor secante: "<<sec23<<endl;
			cout<<"Valor cotangente: "<< cotang23<<endl;
			cout<<"Valor cosecante: "<<cosec23<<endl;
		}
		
	}
}
void mayorc(){
	cout<<"Ingrese los valores correspondientes sin repetir ninguno"<<endl;
	cout<<"Ingrese el primer valor"<<endl;
	cin>>a24;
	cout<<"Ingrese el segundo valor"<<endl;
	cin>>b24;
	cout<<"Ingrese el tercer valor"<<endl;
	cin>>c24;
	cout<<"Ingrese el cuarto valor"<<endl;
	cin>>d24;
	
	if (a24> mayor){
		
		mayor <- a24;
	}
	
	if (b24 > mayor){
		mayor <- b24;
	}
	
	if (c24 > mayor) {
		mayor <- c24;
	}
	
	if (d24 > mayor) {
		mayor <- d24;
	}
	
	if (a24=b24 , a24=c24 , a24=d24 , b24=c24 , b24=d24 , c24=d24) {
		cout<<"Error"<<endl;
	}
	else{
		cout<<"El número más grande es: "<< mayor<<endl;
		
	}
}
void converpypm(){
	cout<<"Qué moneda desea convertir 1.pesos, 2.yenes,3.pesetas, 4.marcos"<<endl;
	cin>>tipo_mon25;
	cout<<"¿Cuantos convertira?";
	cin>>cant_mon25;
	
	if (tipo_mon25=1) {
		cout<<"Ingrese su equivalencia en yenes"<<endl;
		cin>>yenes25;
		cout<<"Ingrese su equivalencia en pesetas"<<endl;
		cin>>pesetas25;
		cout<<"Ingrese su equivalencia en marcos"<<endl;
		cin>>marcos25;
		tyenes=cant_mon25*yenes25;
		tpesetas=cant_mon25*pesetas25;
		tmarcos=cant_mon25*marcos25;
		cout<<"su valor en yenes es: "<<tyenes<<endl;
		cout<<"su valor en pesetas es: "<<tpesetas<<endl;
		cout<<"su valor en marcos es: "<<tmarcos<<endl;
	}
	else{
		if (tipo_mon25=2){
		
			cout<< "Ingrese su equivalencia en pesos"<<endl;
			cin>>pesos25;
			cout<<"Ingrese su equivalencia en pesetas"<<endl;
			cin>>pesetas25;
			cout<<"Ingrese su equivalencia en marcos"<<endl;
			cin>>marcos25;
			tpesos=cant_mon25*pesos25;
			tpesetas=cant_mon25*pesetas25;
			tmarcos=cant_mon25*marcos25;
			cout<<"su valor en pesos es: "<<tpesos<<endl;
			cout<<"su valor en pesetas es: "<<tpesetas<<endl;
			cout<<"su valor en marcos es: "<<tmarcos<<endl;
		}
		else{
			if (tipo_mon25=3) {
				cout<<"Ingrese su equivalencia en pesos"<<endl;
				cin>>pesos25;
				cout<<"Ingrese su equivalencia en yenes"<<endl;
				cin>>yenes25;
				cout<<"Ingrese su equivalencia en marcos"<<endl;
				cin>>marcos25;
				tpesos=cant_mon25*pesos25;
				tyenes=cant_mon25*yenes25;
				tmarcos=cant_mon25*marcos25;
				cout<<"su valor en pesos es: "<<tpesos<<endl;
				cout<<"su valor en yenes es: "<<tyenes<<endl;
				cout<<"su valor en marcos es: "<<tmarcos<<endl;
			}
			else{
				if (tipo_mon25=2){
				
					cout<<"Ingrese su equivalencia en pesos"<<endl;
					cin>>pesos25;
					cout<<"Ingrese su equivalencia en yenes"<<endl;
					cin>>yenes25;
					cout<<"Ingrese su equivalencia en pesetas"<<endl;
					cin>>pesetas25;
					tpesos=cant_mon25*pesos25;
					tyenes=cant_mon25*pesos25;
					tpesetas=cant_mon25*pesetas25;
					cout<<"su valor en pesos es: "<<tpesos<<endl;
					cout<<"su valor en yenes es: "<<tyenes<<endl;
					cout<<"su valor en pesetas es: "<<tpesetas<<endl;
				}
			}
		}	
	}
}
void fac(){
	cout<<"¿Que quiere convertir 1. Centigrado, 2. Fahrenheit?"<<endl;
	cin>>tipo26;
	cout<<"Ingrese la cantidad de grados"<<endl;
	cin>>cantidad26;
	if (tipo26=1) {
	
		c26=(cantidad26-32)*(9/5);
		cout<<"Su equivalencia en grados Centigrados es: "<<c26<<endl;
	}
	else{
		if (tipo26=2){
		
			f26=((9/5)*cantidad26)-32;
			cout<<"Su equivalencia en grados Fahrenheit es: "<<f26<<endl;
		}	
	}
}
void idn(){
	cout << "Ingresa tu nombre: " << endl; cin >> nombre27;
    cout << "Ingresa tu domicilio: " << endl;
    cin >> calle27;
    cout << "Ingresa tu sexo: " << endl;
    cin >> sex27;
    cout << "Ingresa la clave de elector: " << endl;
	cin >> clave27;
    cout << "Ingresa tu curp: " << endl;
	cin >> curp27;
    cout << "Ingresa tu fecha de nacimiento: " << endl;
    cin >> d127;
	cout << "Nombre: " << nombre27 << endl;
	cout << "Domicilio: " << calle27 << endl;
	cout << "Sexo: " << sex27 << endl;
	cout << "Clave de lector: " << clave27 << endl;
	cout << "CURP: " << curp27 << endl;
						cout << "Fecha de nacimiento: " << d127 << endl
}
// CAsos de segundo parciial con estructura repetitiva.
void maymen(){
	cout << "Ingrese la cantidad de numeros que desea calcular: ";
    cin >> cantnum;

    for ( x = 1; x <= cantnum; x++) {
        cout << "PROCESO " << x << endl;
        cout << "Ingresa el valor de un numero: ";
        int un_numero;
        cin >> un_numero;

        if (x == 1 || mayor < un_numero) {
            mayor = un_numero;
        }

        if (x == 1 || menor > un_numero) {
            menor = un_numero;
        }

        cout << endl;
    }

    cout << "Valor de mayor: " << mayor << endl;
	cout << "Valor de menor: " << menor << endl;
}
void asterisco(){
    cout << "Ingrese un numero: ";
    cin >> n;

    for (x = 1; x <= n; x++) {
        for (int espacio = 1; espacio <= n - x; espacio++) {
            cout << " ";
        }

        for (int asteriscos = 1; asteriscos <= x; asteriscos++) {
            cout << "* ";
        }

        cout << endl;
    }
	
}

void sumapares(){
	acum = 0;
    cout << "Ingrese la cantidad de numeros que desea calcular: ";
    cin >> cantnum;

    for (x = 1; x <= cantnum; x++) {
        if (x % 2 == 0) {
            acum += x;
        } else {
            cout << "Error, estos numeros no son pares: " << x << endl;
        }
    }
    cout << "El resultado de la suma de los numeros pares es: " << acum << endl;
}

void tpmm(){
    cout << "Ingrese la cantidad de numeros que desea calcular: ";
    cin >> cantnum;

    for ( x = 1; x <= cantnum; x++) {
        cout << "Ingrese el número " << x << ": ";
        int numero;
        cin >> numero;
        acum += numero;
        prom = static_cast<double>(acum) / cantnum;

        if (x == 1 || mayor < numero) {
            mayor = numero;
        }

        if (x == 1 || menor > numero) {
            menor = numero;
        }

        cout << endl;
    }

    cout << "Valor de mayor: " << mayor << endl;
    cout << "Valor de menor: " << menor << endl;
    cout << "El total de la suma de los valores es: " << acum << endl;
    cout << "El promedio es: " << prom << endl;
}
void potencias(){
    int cantnum;
    cout << "Ingrese la cantidad de numeros que desee calcular: ";
    cin >> cantnum;

    cout << "  Número" << "          " << "Potencia" << endl;
    cout << "---------------------------------------" << endl;

    for (x = 1; x <= cantnum; x++) {
        int po = x * x;
        cout << x << "               " << po << endl;
    }
}
void cuadradoimpar(){
	for ( x = 1; x <= 15; x++) {
    if (x % 2 == 1) {
        int acum = x * x;
        cout << "El cuadrado de " << x << " es " << acum << endl;
    	}
	}
}
void tabfar(){
    cout << "Ingrese la cantidad de numeros que desee calcular: ";
    cin >> cantnum;

    cout << "  Farenheit" << "          " << "Centigrados" << endl;
    cout << "---------------------------------------" << endl;

    for (x = 1; x <= cantnum; x++) {
        if (x == 1) {
            cout << "Temperatura inicial" << ": ";
            cin >> numero;
        } else if (x == cantnum) {
            cout << "Temperatura final" << ": ";
            cin >> numero;
        } else {
            cout << "-Temperatura " << x << ": ";
            cin >> numero;
        }

        cel = (numero - 32) * (5.0 / 9.0);
        cout << numero << "                       " << cel << endl;
    }	
}
void tabcen(){
    cout << "Ingrese la cantidad de numeros que desee calcular: ";
    cin >> cantnum;

    cout << " Centigrados" << "          " << "  Farenheit" << endl;
    cout << "---------------------------------------" << endl;

    for (x = 1; x <= cantnum; x++) {
        if (x == 1) {
            cout << "Temperatura inicial" << ": ";
            cin >> numero;
        } else if (x == cantnum) {
            cout << "Temperatura final" << ": ";
            cin >> numero;
        } else {
            cout << "-Temperatura " << x << ": ";
            cin >> numero;
        }

        far = (numero * (9.0 / 5.0)) + 32;
        cout << numero << "                       " << far << endl;
	}
}
void tabsecontan(){
	cout << "-------------------------------------------------------------------------" << endl;

    for (x = -1; x <= 1; x += 0.1) {
        double sec = 1 / cos(x);
        double cose = 1 / sin(x);
        double tange = sin(x) / cos(x);

        cout << x << "          " << sec << "          " << cose << "          " << tange << endl;
	}
}
void valorabc(){
    for (int b = 1; b <= 7; b++) {
        for (int c = 7; c >= 1; c--) {
            int A = b - c;
            int rai = b * b - 4 * a * c;

            if (rai > 0) {
                cout << "Para a = " << a << ", b = " << b << ", y c = " << c << " Tiene raíces reales." << endl;
            }
            if (rai == 0) {
                cout << "Para a = " << a << ", b = " << b << ", y c = " << c << " Tiene raíz única." << endl;
            }
            if (rai < 0) {
                cout << "Para a = " << a << ", b = " << b << ", y c = " << c << " Tiene raíces complejas." << endl;
            }
        }
    }
}
void beisbol(){
    cantidadEquipos = 0;
    cout << "Ingrese la cantidad de equipos: ";
    cin >> cantidadEquipos;
    
    equipos = 0.0;
    
    for ( i = 1; i <= cantidadEquipos; i++) {
        cout << "Equipo " << i << ":" << endl;
        cout << "Ingrese la cantidad de jugadores para el equipo: ";
        cin >> cantidadJugadores;
        
        for ( j = 1; j <= cantidadJugadores; j++) {
            
            cout << "Ingrese el nombre del jugador: ";
            cin >> nombre;
            
            cout << "Ingrese el peso del jugador: ";
            cin >> peso;
            
            cout << "Ingrese la edad del jugador: ";
            cin >> edad;
            
            sumaPeso += peso;
            sumaEdad += edad;
            
            cout << "Equipo " << j << " " << nombre << " " << peso << " " << edad << endl;
        }
        
        promedioPeso = sumaPeso / cantidadJugadores;
        promedioEdad = sumaEdad / cantidadJugadores;
        equipos += promedioPeso;
        equipos += promedioEdad;
    }
    
    cout << "Resultados de la Liga Mexicana del Pacífico:" << endl;
	cout << equipos << endl;
}
void amortizar(){
	cout << "         TABLA DE AMORTIZACIÓN         " << endl;
    cout << "Ingrese el saldo: ";
    cin >> saldo;
    cout << "Ingrese el interés anual: ";
    cin >> inte_anual;
    cout << "Ingrese el número de meses: ";
    cin >> num_meses;

    inte_mensual = inte_anual / 12;
    cout << "Mes" << " | " << "SALDO INSOLUTO" << " | " << "CUOTA FIJA" << " | " << "INTERES" << " | " << "MENSUALIDAD" << endl;
    cout << "-------------------------------------------------------------------------" << endl;

    total_cuota_fija = 0.0;
    total_saldo_insoluto = 0.0;
    total_intereses = 0.0;
    total_mensualidad = 0.0;
    total_meses = 0;
    saldo_de = 0.0;

    for (x = 1; x <= num_meses; x++) {
        cuota_fija = saldo / num_meses;
        saldo_de += cuota_fija;
        saldo_insoluto = saldo - saldo_de;
        interes = inte_mensual * saldo_insoluto;
        mensualidad = cuota_fija + interes;
        
        total_cuota_fija += cuota_fija;
        total_saldo_insoluto += saldo_insoluto;
        total_intereses += interes;
        total_mensualidad += mensualidad;
        total_meses += x;

        cout << x << " | " << saldo_insoluto << " | " << cuota_fija << " | " << interes << " | " << mensualidad << endl;
    }

    cout << "-------------------------------------------------------------------------" << endl;
    cout << total_meses << "   |   " << total_saldo_insoluto << "   |   " << total_cuota_fija << "   |   " << total_intereses << "   |   " << total_mensualidad << endl;

}
void ahorrodie(){
	acuma = 0.0;
    for ( x = 1; x <= 120; x++) {
        inte = 1000 * 0.03;
        total = 1000 + inte;
        acuma += total;
    }
    cout << "El total ahorrado en 10 años es: " << acuma << endl;
}
void ahorroquince(){
	acuma = 0.0;
    for (x = 1; x <= 180; x++) {
        inte = 15000 * 0.037;
        total = 15000 + inte;
        acuma += total;
    }
    cout << "El total ahorrado en 15 años es: " << acuma << endl;

}
void tarifatel(){
	for (x = 2001; x <= 2020; x++) {
	    double acum = 0.0;
	
	    for (int i = 1; i <= 12; i++) {
	        double inte = 27 * 0.48;
	        double total = 27 + inte;
	        acum += total;
	    }
	
	    cout << "El total de la renta mensual en " << x << ": " << acum << endl;
	}
}
void pobestudi(){
    cout << "Ingrese la población estudiantil: ";
    cin >> estudi;
    
    cout << "Ingrese la tasa de porcentaje anual: ";
    cin >> porce;
    
    cout << "Ingrese el año actual: ";
    cin >> anoac;
    
    cout << "Ingrese el año que le interesa estimar: ";
    cin >> anoes;

    ao = anoes - anoac;
    pt = estudi * pow((1 + porce), ao);

    cout << "La población en el año " << anoes << " es de: " << pt << endl;
}
void fibonacci(){
    int num, sec, nuevo, acum = 0;

    cout << "Ingrese el número con el que iniciará la secuencia: ";
    cin >> num;

    if (num > 0) {
        for (int x = num; x <= num + 10; x++) {
            sec = num - 1;
            nuevo = num + sec;
            acum += nuevo;

            cout << acum;
            if (x != num + 10) {
                cout << ", ";
            }
        }
    } else {
        if (num < 0) {
            cout << "Error, este número no se puede procesar." << endl;
        }
    }
}
void tabmypp(){
	int num;

    cout << "Ingrese hasta la cantidad en metros que desea convertir: ";
    cin >> num;

    cout << "     " << "CONVERSIONES" << "       " << endl;
    cout << "Metros" << " | " << "Yardas" << " | " << "Pulgadas" << " | " << "Pies" << endl;
    cout << "-------------------------------------------------------------------------" << endl;

    for (x = 1; x <= num; x++) {
        double centimetros = x * 100;
        double pulgada = x * 39.37;
        double yarda = x * 1.094;
        double pie = x * 3.28;

        cout << x << "  |  " << yarda << "  |  " << pulgada << "  |  " << pie << endl;
    }
}
void cientabmypp(){
    cout << "Ingrese el número con el que quiere iniciar: ";
    cin >> num_inicial;

    cout << "Ingrese hasta la cantidad en metros que desea convertir: ";
    cin >> num;

    cout << "     " << "CONVERSIONES" << "       " << endl;
    cout << "Metros" << " | " << "Yardas" << " | " << "Pulgadas" << " | " << "Pies" << endl;
    cout << "-------------------------------------------------------------------------" << endl;

    for (x = num_inicial; x <= num; x++) {
        double centimetros = x * 100;
        double pulgada = x * 39.37;
        double yarda = x * 1.094;
        double pie = x * 3.28;

        cout << x << "  |  " << yarda << "  |  " << pulgada << "  |  " << pie << endl;
    }
}
void tabpieym(){
    cout << "Ingrese el número con el que quiere iniciar: ";
    cin >> num_inicial;

    cout << "Ingrese hasta la cantidad en pies que desea convertir: ";
    cin >> num;

    cout << "     " << "CONVERSIONES" << "       " << endl;
    cout << "Pies" << " | " << "Yardas" << " | " << "Pulgadas" << " | " << "Metros" << endl;
    cout << "-------------------------------------------------------------------------" << endl;

    for (x = num_inicial; x <= num; x++) {
        double centimetros = x * 30.48;
        double pulgada = x * 12;
        double yarda = x * 0.33333;
        double metro = x * 0.3028;

        cout << x << "  |  " << yarda << "  |  " << pulgada << "  |  " << metro << endl;
    }	

}
void pobladoce(){
    cout << "A: Escribe el nombre de la escuela" << endl;
    cout << "B: Escribe la cantidad de alumnos" << endl;
    cout << "C: Escribe el porcentaje del crecimiento anual de la población" << endl;
    cout << "Ingrese el año actual: ";
    cin >> ao_actual;

    cout << "     " << "Reporte de escuelas" << "     " << endl;
    cout << "Nombre de la escuela" << " | " << "Población en el año " << ao_actual << " | " << "Población en el año 2020" << endl;
    cout << "-------------------------------------------------------------------------" << endl;

    for ( x = 1; x <= 12; x++) {

        cout << "A" << x << ": ";
        cin >> escuela;

        cout << "B" << x << ": ";
        cin >> estudi;

        cout << "C" << x << ": ";
        cin >> porcentaje_anual;

        int diferencia = 2020 - ao_actual;
        pt = estudi * pow((1 + porcentaje_anual), diferencia);
        acuma += pt;
        acum_estudi += estudi;

        cout << escuela << "  |  " << estudi << "  |  " << pt << endl;

        if (x == 1 || mayor < pt) {
            mayor = pt;
        }

        if (x == 1 || menor > pt) {
            menor = pt;
        }
    }

    cout << "La escuela con mayor población será: " << mayor << endl;
    cout << "La escuela con menor población será: " << menor << endl;
    cout << "12" << "    " << acum_estudi << "    " << acuma << endl;	
	
}
void poblanum(){
    cout << "A: Escribe el nombre de la escuela" << endl;
    cout << "B: Escribe la cantidad de alumnos" << endl;
    cout << "C: Escribe el porcentaje del crecimiento anual de la población" << endl;
    cout << "Ingrese la cantidad de escuelas a calcular: ";
    cin >> escue_num;

    cout << "Ingrese el año actual: ";
    cin >> ao_actual;

    cout << "     " << "Reporte de escuelas" << "     " << endl;
    cout << "Nombre de la escuela" << " | " << "Población en el año " << ao_actual << " | " << "Población en el año 2020" << endl;
    cout << "-------------------------------------------------------------------------" << endl;

    for (x = 1; x <= escue_num; x++) {
        string escuela;
        estudi, porcentaje_anual, pt;

        cout << "A" << x << ": ";
        cin >> escuela;

        cout << "B" << x << ": ";
        cin >> estudi;

        cout << "C" << x << ": ";
        cin >> porcentaje_anual;

        diferencia = 2020 - ao_actual;
        pt = estudi * pow((1 + porcentaje_anual), diferencia);
        acum += pt;
        acum_estudi += estudi;

        cout << escuela << "  |  " << estudi << "  |  " << pt << endl;

        if (x == 1 || mayor < pt) {
            mayor = pt;
        }

        if (x == 1 || menor > pt) {
            menor = pt;
        }
    }

    cout << "La escuela con mayor población será: " << mayor << endl;
    cout << "La escuela con menor población será: " << menor << endl;
    cout << escue_num << "    " << acum_estudi << "    " << acum << endl;
}
void manufacura(){
    cout << "     " << "COSTOS DE PRODUCCIÓN" << "     " << endl;
    cout << "DÍA" << " | " << "UNIDADES PRODU" << " | " << "COSTO PRODUCCIÓN" << " | " << "COSTO MATERIALES" << " | " << "UNITARIO" << endl;
    cout << "-------------------------------------------------------------------------" << endl;

    for (x = 1; x <= 7; x++) {
        int cant_uni;
        double costo_produ, materiales, unitario;

        cout << "Ingrese cantidad de unidades " << x << ": ";
        cin >> cant_uni;

        cout << "Ingrese el costo de producción: ";
        cin >> costo_produ;

        cout << "Ingrese el costo de materiales utilizados: ";
        cin >> materiales;

        unitario = (costo_produ + materiales) / cant_uni;
        acum += unitario;

        cout << x << "  |  " << cant_uni << "  |  " << costo_produ << " | " << materiales << "  |  " << unitario << endl;
    }

    acum_prom = acum / 7;
    cout << "EL costo unitario promedio es: " << acum_prom << endl;
}
void ochomanufactura(){
    cout << "     " << "COSTOS DE PRODUCCIÓN" << "     " << endl;
    cout << "PLANTA" << " | " << "UNIDADES PRODU" << " | " << "COSTO PRODUCCIÓN" << " | " << "COSTO MATERIALES" << " | " << "COSTO UNITARIO PROM" << endl;
    cout << "-------------------------------------------------------------------------" << endl;

    for (x = 1; x <= 7; x++) {

        cout << "Ingrese cantidad de unidades " << x << ": ";
        cin >> cant_uni;

        cout << "Ingrese el costo de producción: ";
        cin >> costo_produ;

        cout << "Ingrese el costo de materiales utilizados: ";
        cin >> materiales;

        unitario = (costo_produ + materiales) / cant_uni;
        acum_total += unitario;

        for (int i = 1; i <= x; i++) {
            acum_prom += (unitario * i);
        }

        acum_prom /= x;
        acum_planta += acum_prom;

        cout << x << "  |  " << cant_uni << "  |  " << costo_produ << " | " << materiales << "  |  " << acum_prom << endl;
    }

    acum_planta /= 7;
    cout << "EL costo unitario promedio es: " << acum_planta << endl;
}
void bombilla(){
    cout << "     " << "COSTOS DE PRODUCCIÓN" << "     " << endl;
    cout << "PLANTA" << " | " << "UNIDADES PRODUCIDAD " << " | " << "UNIDADES DEFECTUOSAS" << " | " << "% DEFECTUOSAS" << endl;
    cout << "-------------------------------------------------------------------------" << endl;

    for (x = 1; x <= 5; x++) {
        string planta;
        
        cout << "PLANTA " << x << " ";
        cin >> planta;

        for (int y = 1; y <= 2; y++) {

            cout << "DÍA " << y << endl;
            
            cout << "CANTIDAD PRODUCIDA: ";
            cin >> produ;

            cout << "CANTIDAD DEFECTUOSA: ";
            cin >> defec;

            porce_defe = static_cast<double>(defec) / produ;
            acum += porce_defe;

            cout << "PLANTA " << x << " planta " << "  |  " << produ << "  |  " << defec << " | " << porce_defe << endl;
        }
        
        acum_porce += acum / 2;
    }

    cout << "El total del porcentaje defectuoso es: " << acum_porce << endl;
}
void inversiones(){
    for (x = 1; x <= 5; x++) {
        double acum_interes = 0.0;
        cout << "     " << "INVERSIÓN " << x << "     " << endl;
        cout << "----------------------------------------------" << endl;

        int meses;
        cout << "Ingrese el número de meses: ";
        cin >> meses;

        for (int y = 1; y <= meses; y++) {
            double capital, anual, mensual, saldo, interes, total_mensual;
            cout << "CAPITAL: ";
            cin >> capital;

            cout << "Interes anual: ";
            cin >> anual;

            mensual = anual / meses;
            saldo = capital / meses;
            interes = (saldo * mensual) / 100;
            total_mensual = saldo + interes;

            acum_general += total_mensual;
            acum_interes += interes;

            cout << y << " " << capital << "  |  " << mensual << "  |  " << acum_general << endl;
        }

        cout << "TOTAL DE INTERES GANADO ES: " << acum_interes << endl;
        acum_capital += acum_interes;
    }

    cout << "TOTAL GENERAL DE CAPITAL: " << acum_capital << endl;
    cout << "TOTAL GENERAL DE INTERESES: " << acum_general << endl;	
}
void trabproduc(){
    for (int x = 1; x <= 7; x++) {

        cout << "Ingrese total de unidades producidas " << x << ": ";
        cin >> unidades;

        cout << "Ingrese nuevamente los días trabajados " << x << ": ";
        cin >> dias;

        if (dias <= x) {
            trabajo = static_cast<double>(unidades) / x;
            cout << "TRABAJO PRODUCTIVO " << trabajo << endl;

            if (x == 1 || mayor < trabajo) {
                mayor = trabajo;
            }

            if (x == 1 || menor > trabajo) {
                menor = trabajo;
            }
        }
    }

    cout << "El trabajador más productivo es: " << mayor << endl;
    cout << "El trabajador menos productivo es: " << menor << endl;
}
void suce(){
    cout << "Ingrese la cantidad de números que desea calcular: ";
    cin >> num;

    for (int x = 1; x <= num; x++) {
        int facto = 1;

        if (x % 2 == 0) {
            for (int i = 1; i <= x; i++) {
                facto *= i;
            }

            cout << x - 1 << "/" << facto << " + ";
        }
    }
}
