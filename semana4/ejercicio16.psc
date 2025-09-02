Algoritmo ejercicio16
	
	Definir op Como Entero
	Definir C, F, K, R Como Real
	
	Escribir "Ingrese la opcion que desees convertir"
	Escribir "1- Celsius a Fahrenheit"
	Escribir "2- Fahrenheit a Celsius"
	Escribir "3- Celsius a Kelvin"
	Escribir "4- Celsius a Rankine"
	Leer op
	
	Si (op = 1) Entonces
		Escribir "Ingrese los grados Celsius:"
		Leer C
		
		F = (C * 9/5) + 32
		
		Escribir "Resultado: ", F, " °F"
	SiNo
		si (op = 2) Entonces
			Escribir "Ingrese los grados Fahrenheit:"
			Leer F
			
			C = (F - 32) * 5/9
			
			Escribir "Resultado: ", C, " °C"
		SiNo
			Si (op = 3) Entonces
				Escribir "Ingrese los grados Celsius:"
				Leer C
				
				K = C + 273.15
				
				Escribir "Resultado: ", K, " K" 
			SiNo
				Si (op = 4) Entonces
					Escribir "Ingrese los grados Celsius:"
					Leer C
					
					R = (C + 273.15) * 9/5
					
					Escribir "Resultado: ", R, " °R"
				SiNo
					Escribir "No ingresaste un valor de 1 a 4"
				FinSi
			FinSi
		FinSi
	FinSi
	
FinAlgoritmo
