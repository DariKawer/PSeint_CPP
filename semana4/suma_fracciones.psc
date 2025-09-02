Algoritmo suma_fracciones
	
	Definir num Como Entero
	Definir x Como Real
	acum = 1
	
	Escribir "Ingrese el numero a calcular"
	Leer num
	Para x=1 Hasta num Hacer
		
		tab=1/x
		acum=acum+tab
		
		
		Escribir "1/", x, "=", tab
		
	FinPara
	Escribir "Total es: ", acum
FinAlgoritmo
