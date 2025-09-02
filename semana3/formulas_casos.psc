Algoritmo formulas_casos
	
	Definir A, B, C, D, E, F, w, x, f1, y1, R, t Como Real;
	
	Escribir "Ingresa el numero de la operación que deseas realizar";
	Escribir "1- w=A*C/D + B/C";
	Escribir "2- z=T(y-2)+R/5"
	Escribir "3- x=CE-BF/AE-BD";
	Escribir "4- f=9/5C+32";
	Leer num;
	
	Segun num Hacer
		Caso 1:
			Escribir "Ingrese el valor de A"
			Leer A
			Escribir "inegrese el valor de B"
			Leer B
			Escribir "Ingrese el valor de C"
			Leer C
			Escribir "Ingrese el valor de D"
			Leer D
			w=(A*C)/D+B/C
			Escribir "El resultado de w es: ", w
		caso 2:
			Escribir "Ingrese el valor de T"
			Leer t
			Escribir "ingrese el valor de y"
			Leer y1
			Escribir "Ingrese el valor de R"
			Leer R
			z=(t*(y1-2)+r)/5
			Escribir "El resultado de z es: ", z
		Caso 3:
			Escribir "Ingrese el valor de A"
			Leer A
			Escribir "inegrese el valor de B"
			Leer B
			Escribir "Ingrese el valor de C"
			Leer C
			Escribir "Ingrese el valor de D"
			Leer D
			Escribir "Ingrese el valor de E"
			Leer E
			Escribir "Ingrese el valor de F"
			Leer F
			x=(C*E-B*F)/(A*E-B*D)
			Escribir "El resultado de x es: ", x
		Caso 4:
			Escribir "Ingrese el valor de C"
			Leer C
			f1=(9/5)*c+32
			Escribir "El resultado de f es :", f1
		De Otro Modo:
			Escribir "No has escogido alguna de las opciones anteriores";
	Fin Segun
	
FinAlgoritmo
