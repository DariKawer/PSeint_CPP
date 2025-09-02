Algoritmo ejercicio18
	
	Definir nombre_aspirante, res como cadena;
	Definir op, promedio Como Real;
	
	Escribir "Aspirante a la carrera de Ing. Industrial y de Sist. de la Uni. de Sonora";
	Escribir "Ingrese el nombre del aspirante:";
	Leer nombre_aspirante;
	
	Escribir "Promedio en bachillerato";
	Leer promedio;
	
	Escribir "Ingrese la opcion de tipo de bachillerato en el que estuvo";
	Escribir "1- Fisico Matematico";
	Escribir "2- Artes";
	Escribir "3- Estadística";
	Escribir "4- Ciencias de la Computación";
	Escribir "5- Análisis de Datos";
	Leer op;
	
	Si (promedio >= 9) Entonces
		res = "Aceptado"
	SiNo
		Si (promedio < 8) Entonces
			res = "Rechazado"
		FinSi
	FinSi
	
	si (promedio >= 8) y (promedio <= 9)Entonces
		Si (op = 1) Entonces
			res = "Aceptado"
		SiNo
			res = "Rechazado"
		FinSi
	FinSi
	
	Escribir "El aspirante ", nombre_aspirante, " ha sido ", res
	
FinAlgoritmo
