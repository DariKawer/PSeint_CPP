Algoritmo ejercicio7
	
	Definir vinicial ,vfinal, F, C Como Real
	
	Escribir "Ingrese el valor inicial en grados Fahrenheit:"
	Leer vinicial
	
	Escribir "Ingrese el valor final en grados Fahrenheit:"
	Leer vfinal
	
	Si (vinicial >= vfinal) Entonces
		Escribir "No se puede hacer esto, ingrese bien los valores"
	SiNo
		Escribir "-------------------------------"
		Escribir "| Fahrenheit  |  Celsius      |"
		Escribir "-------------------------------"
		
		Para F = vinicial Con Paso 1 Hasta vfinal Hacer
			C = redon((F - 32) * 5/9 * 1000) / 1000
			
			Escribir "|      ",F,"      | ", C
		FinPara
	FinSi
FinAlgoritmo
