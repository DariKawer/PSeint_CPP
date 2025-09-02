Algoritmo ejercicio8
	
	Definir vi,vf, F, C Como Real
	
	Escribir "Ingrese el valor inicial en grados Centigrados:"
	Leer vi
	
	Escribir "Ingrese el valor final en grados Centigrados:"
	Leer vf
	
	Si (vi >= vf) Entonces
		Escribir "No se puede hacer esto, ingrese bien los valores"
	SiNo
		Escribir "------------------------------"
		Escribir "|   Celsius   |  Fahrenheit  |"
		Escribir "------------------------------"
		
		Para C = vi Con Paso 1 Hasta vf Hacer
			F = (C * 9/5) + 32
			
			Escribir "|      ",C,"      | ", F
		FinPara
	FinSi
FinAlgoritmo
