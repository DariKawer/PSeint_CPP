Algoritmo ejercicio1
	
	Definir nmayor, nmenor, num, N Como Real
	nmayor = 0
	nmenor = 0
	
	
	Escribir "Ingrese la cantidad de numeros"
	Leer num
	
	Para i=1 Hasta num Hacer
		Escribir "Ingresa el valor del numero ", i,":"
		Leer N
		
		Si i=1 Entonces
			nmayor = N
			nmenor = N
		SiNo
			Si n >= nmayor Entonces
				nmayor = N
			Sino
				Si n <= nmenor Entonces
				nmenor = N
				FinSi
			FinSi
		FinSi
	FinPara
	
	Escribir "El mayor numero de los ", num, " numeros que me diste es ", nmayor
	Escribir "El menor numero de los ", num, " numeros que me diste es ", nmenor
	
FinAlgoritmo
