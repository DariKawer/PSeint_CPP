Algoritmo ejercicio4
	
	Definir num, acum, nmayor, nmenor, N, prom Como Real
	
	acum = 0
	nmayor = 0
	nmenor = 0
	
	Escribir "Ingrese la cantidad de numero q desee"
	Leer num
	
	Para i=1 Hasta num Hacer
		Escribir "Ingresa el valor de ", i
		Leer N
		
		acum = acum + N
		prom = acum / num
		
		Si i=1 Entonces
			nmayor = N
			nmenor = N
		SiNo
			Si N >= nmayor Entonces
				nmayor = N
			SiNo
				Si N <= nmenor Entonces
					nmenor = N
				FinSi
			FinSi
		FinSi
	FinPara
	
	Escribir "Total de la suma es: ", acum
	Escribir "El promedio es: ", prom
	Escribir "El mayor numero es: ", nmayor
	Escribir "El menor numero es: ", nmenor
	
FinAlgoritmo
