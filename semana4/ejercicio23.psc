Algoritmo ejercicio23
	
	Definir angulo, tangente, secante, cotangente, cosecante, radianes Como Real
	Definir op Como Entero
	
	Escribir "Ingrese el tamaño del ángulo:"
	Leer angulo
	
	Escribir "Selecciona que deseas usar:"
	Escribir "1- Radianes"
	Escribir "2- Grados"
	Leer op
	
	Si (op = 1) entonces
		tangente = tan(angulo)
		secante = sen(angulo)
		cotangente = atan(angulo)
		cosecante = cos(angulo)
	Sino 
		si (op = 2) entonces
			radianes = angulo * PI / 180
			
			tangente = tan(radianes)
			secante = sen(radianes)
			cotangente = atan(radianes)
			cosecante = cos(radianes)
		SiNo
			Escribir "No seleccionaste la opcion correcta"
		Fin Si
	FinSi
	
	Escribir "Tangente:", tangente
	Escribir "Secante:", secante
	Escribir "Cotangente:", cotangente
	Escribir "Cosecante:", cosecante
	
FinAlgoritmo
