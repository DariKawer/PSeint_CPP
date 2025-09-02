Algoritmo Masa_fuerza_acele
	
	Definir m, a, f Como Real;
	
	Escribir "Ingresa el numero de la operación que deseas realizar";
	Escribir "1-Fuerza";
	Escribir "2-Masa";
	Escribir "3-Aceleracion";
	Leer num;
	
	Segun num Hacer
		Caso 1:
			Escribir "Ingrese la masa";
			Leer m;
			Escribir "Ingrese la aceleración";
			Leer a;
			f=m*a;
			Escribir "La fuerza es de ", f;
		Caso 2:
			Escribir "Ingresa la fuerza";
			leer f;
			Escribir "Ingrese la aceleración";
			leer a;
			m=f/a;
			Escribir "La masa es de ", m;
		Caso 3:
			Escribir "Ingrese la fuerza";
			Leer f;
			Escribir "Ingrese la masa";
			Leer m;
			a=f/m;
			Escribir "La aceleración es de ", a;
		De Otro Modo:
			Escribir "No has escogido alguna de las opciones anteriores";
	Fin Segun
	
FinAlgoritmo

