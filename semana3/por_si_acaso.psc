Algoritmo sin_titulo
	
	Definir m, a, f Como Real
	Escribir "Ingrela el numero de la operacion que deseas realizar";
	Escribir "1-Fuerza"
	Escribir "2-Masa"
	Escribir "3-Aceleracion"
	Leer op
	
	si (op==1) Entonces
		Escribir "Ingrese la masa"
		Leer m
		Escribir "Ingrese la aceleración"
		Leer a
		f=m*a
		Escribir "La fuerza es de ", f
	SiNo
		Si (op==2) Entonces
			Escribir "Ingresa la fuerza"
			leer f
			Escribir "Ingrese la aceleración"
			leer a
			m=f/a
			Escribir "La masa es de ", m
		SiNo
			Si (op==3) Entonces
				Escribir "Ingrese la fuerza"
				Leer f
				Escribir "Ingrese la masa"
				Leer m
				a=f/m
				Escribir "La aceleración es de ", a
			SiNo
				Escribir "No ingresaste el numero correcto"
			FinSi
		FinSi
	FinSi
	
FinAlgoritmo
