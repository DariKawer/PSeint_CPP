Algoritmo seis_numeros
	//que compare 6 numeros y diga cual es el mayor
	Definir numero1, numero2, numero3, numero4, numero5, numero6, numeromayor Como Real;
	Escribir "Ingresa tu numero 1";
	Leer numero1;
	
	Escribir "Ingresa tu numero 2";
	Leer numero2;
	
	Escribir "Ingresa tu numero 3";
	Leer numero3;
	
	Escribir "Ingresa tu numero 4";
	Leer numero4;
	
	Escribir "Ingresa tu numero 5";
	Leer numero5;
	
	Escribir "Ingresa tu numero 6";
	Leer numero6;
	
	
	Si (numero1>numero2) y (numero1>numero3) y (numero1>numero4) y (numero1>numero5) y (numero1>numero6) Entonces
		numeromayor = numero1
	Sino
		
		Si (numero2>numero1) y (numero2>numero3) y (numero2>numero4) y (numero2>numero5) y (numero2>numero6) Entonces
			numeromayor = numero2
		Sino
			
			Si(numero3>numero1) y (numero3>numero2) y (numero3>numero4) y (numero3>numero5) y (numero3>numero6) Entonces
				numeromayor = numero3
			SiNo
				
				Si (numero4>numero1) y (numero4>numero2) y (numero4>numero3) y (numero3>numero5) y (numero3>numero6) Entonces
					numeromayor = numero4
				SiNo
					
					Si (numero5>numero1) y (numero5>numero2) y (numero5>numero3) y (numero5>numero4) y (numero5>numero6) Entonces
						numeromayor = numero5
					SiNo
						
						numeromayor = numero6
					FinSi
				FinSi
			FinSi			
		FinSi
	FinSi
	
	Escribir "El numero mayor es:", numeromayor;
	
	
FinAlgoritmo