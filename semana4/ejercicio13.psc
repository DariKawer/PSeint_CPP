Algoritmo ejercicio13
	
    Definir  lado, base, altura Como Entero;
    Definir  costoa, costob, precioa, preciob Como Real;
	
	Escribir "**************-TERRENO A-**************"
    Escribir "Ingrese el lado del terreno A en metros:";
    Leer lado;
	
    Escribir "Ingrese el precio por metro cuadrado del terreno A:";
    Leer costoa;
	
	Escribir "**************-TERRENO B-**************"
    Escribir "Ingrese la base del terreno B en metros:";
    Leer base;
	
    Escribir "Ingrese la altura del terreno B en metros:";
    Leer altura;
	
    Escribir "Ingrese el precio por metro cuadrado del terreno B:";
    Leer costob;
	
	precioa = lado * lado * costoa;
	preciob = base * altura * costob;
	
	Si (precioa < preciob) Entonces
		Escribir "El terreno A es más barato que el terreno B";
	SiNo
		Si (precioa > preciob) Entonces
			Escribir "El terreno B es más barato que el terreno A";
		SiNo
			Escribir "Ambos terrenos tienen el mismo costo";
		FinSi
	FinSi
	
FinAlgoritmo
