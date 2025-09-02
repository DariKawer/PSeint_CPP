Algoritmo NumerosParesImpares
	Definir pares, impares Como Cadena
	Definir i, num Como Entero
	
	pares = ""
	impares = ""
	i = 1
	
	Mientras i < 11 Hacer
		Escribir "Ingrese el número ", i, ":"
		Leer num
		num1 = ConvertirATexto(num)	
		Si (num mod 2 = 0) Entonces
			Si pares = "" Entonces
				pares = pares + num1
			Sino
				pares = pares + ", " + num1
			FinSi
		Sino
			Si impares = "" Entonces
				impares = impares + num1
			Sino
				impares = impares + ", " + num1
			FinSi
		FinSi
		i = i + 1
	FinMientras
	
	Escribir "Los números pares son: ", pares
	Escribir "Los números impares son: ", impares
FinAlgoritmo

