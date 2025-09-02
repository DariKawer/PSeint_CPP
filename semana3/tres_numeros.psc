Algoritmo tres_numeros
	//que compare 3 numeros y diga cual es el mayor
	Definir numero1, numero2, numero3, nummayor Como Real;
	Escribir "Ingresa tu numero 1";
	Leer numero1;
	
	Escribir "Ingresa tu numero 2";
	Leer numero2;
	
	Escribir "Ingresa tu numero 3";
	Leer numero3;
	
	Si (numero1>numero2) y (numero1>numero3) Entonces
		nummayor = numero1
	Sino 
		Si (numero2>numero1) y (numero2>numero3) Entonces
			nummayor = numero2
		Sino
			nummayor = numero3
		FinSi
	FinSi
		
	Escribir "El numero mayor es:", nummayor

FinAlgoritmo
