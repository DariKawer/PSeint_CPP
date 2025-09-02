Algoritmo ejercicio24
	
	Escribir "Ingrese el primer número:"
	Leer num1
	Escribir "Ingrese el segundo número:"
	Leer num2
	Escribir "Ingrese el tercer número:"
	Leer num3
	Escribir "Ingrese el cuarto número:"
	Leer num4
	
	Si (num1 = num2) o (num1 = num3) o (num1 = num4) o (num2 = num3) o (num2 = num4) o (num3 = num4) entonces
		Escribir "Los números deben ser diferentes."
	Sino
		mayor = num1
		Si num2 > mayor entonces
			mayor = num2
		Fin Si
		Si num3 > mayor entonces
			mayor = num3
		Fin Si
		Si num4 > mayor entonces
			mayor = num4
		Fin Si
		
		Escribir "El mayor número es:", mayor
	Fin Si
	
FinAlgoritmo
