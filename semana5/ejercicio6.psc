Algoritmo ejercicio6
	
	Definir N, cuadrado, num como Real
	
	Para N = 1 Hasta 15 Hacer
		Escribir "Ingresa el valor de ", N
		Leer num
		
		Si (num mod 2 <> 0 ) Entonces
			cuadrado = N ^ 2
			Escribir "El cuadrado de ",N, " es ", cuadrado
		SiNo
			Escribir "No es numero impar"
		FinSi
	FinPara
	
FinAlgoritmo