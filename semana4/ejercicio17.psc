Algoritmo ejercicio17
	
	Definir op Como Entero;
	Definir seno_hiper, coseno_hiper, tangente_hiper, radianes, grados Como Real;
	
	Escribir "Que deseas usar";
	Escribir "1- Angulo en radianes";
	Escribir "2- Angulo en grados";
	Leer op;
	
	Si (op = 1) Entonces
		Escribir "Ingrese el angulo en radianes";
		Leer radianes;
		
		seno_hiper = (1/2) * ( (exp(radianes)) - (exp(-radianes)) )
		coseno_hiper = (1/2) * ( (exp(radianes)) + (exp(-radianes)) )
		tangente_hiper = seno_hiper / coseno_hiper
		
		Escribir "Resultado del Seno hiperbólico: ", seno_hiper;
		Escribir "Resultado del Coseno hiperbólico: ", coseno_hiper;
		Escribir "Resultado del Tangente hiperbólica: ", tangente_hiper;
	Sino
		Si (op = 2) Entonces
			Escribir "Ingrese el angulo en grados";
			Leer grados;
			radianes = grados * PI / 180;
			
			seno_hiper = (1/2) * ( (exp(radianes)) - (exp(-radianes)) )
			coseno_hiper = (1/2) * ( (exp(radianes)) + (exp(-radianes)) )
			tangente_hiper = seno_hiper / coseno_hiper
			
			Escribir "Resultado del Seno hiperbólico: ", seno_hiper;
			Escribir "Resultado del Coseno hiperbólico: ", coseno_hiper;
			Escribir "Resultado del Tangente hiperbólica: ", tangente_hiper;
		Sino
			Escribir "No elegiste la opcion correcta";
		FinSi
	FinSi
	
FinAlgoritmo