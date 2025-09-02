Algoritmo ejercicio3
	
	Escribir "Ingrese la cantidad q desee de numeros a imprimir"
	Leer num
	
	Para i=1 Hasta num Hacer
		Escribir "Ingrese el número ", i
		Leer N
		
		Si N < 2 Entonces
			Escribir "El número debe ser mayor o igual a 2"
		Sino
			Si (N mod 2 <> 0) Entonces
				N = N - 1
			FinSi
			
			acum = 0
			
			Para j=2 Hasta N con Paso 2 Hacer
				acum = acum + j
			FinPara
			
			
		FinSi
		Escribir "La suma de los números pares es: ", acum
	FinPara

	
FinAlgoritmo
