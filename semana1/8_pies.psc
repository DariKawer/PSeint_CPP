Algoritmo ejercicio_8
	
	Definir ft, yd, in, cm, m Como Real;
	
	Escribir "Introduce la cantidad de numero de pies (feet)";
	Leer ft;
	
	// 1 pie = 12 pulgadas, 1 yarda = 3 pies, 1 pulgada = 2.54 cm, 1 metro = 100 cm
	in=ft*12;
	yd=ft/3;
	cm=in*2.54;
	m=cm/100;
	
	Escribir "El resultado en yardas es de: ", yd, " yardas (yd)";
	Escribir "El resultado en pulgadas es de: ", in, " pulgadas (in)";
	Escribir "El resultado en centimetros es de: ", cm, " centimetros (cm)";
	Escribir "El resultado en metros es de: ", m, " metros (m)";
	
	
	
FinAlgoritmo
