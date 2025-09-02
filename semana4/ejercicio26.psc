Algoritmo ejercicio26
	
	Definir op Como Entero
	Definir C, F Como Real
	
	Escribir "Que deseas convertir"
	Escribir "1- Centigrados a Fahrenheit"
	Escribir "2- Fahrenheit a Centigrados"
	Leer op
	
	Segun op Hacer
		caso 1:
			Escribir "Ingresa los grados Centigrados"
			Leer C
			
			F = (9/5) * C + 32
			
			Escribir "El total es de ", F, "° F"
		caso 2:
			Escribir "Ingresa los grados Fahrenheit"
			Leer F
			
			C = (F - 32) * 5/9
			
			Escribir "El total es de ", C, "° C"
	FinSegun
FinAlgoritmo
