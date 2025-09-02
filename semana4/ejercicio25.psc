Algoritmo ejercicio25
	
	Definir op Como Entero
	Definir pesos, yenes, pesetas, marcos Como Real
	
	Escribir "Que conversion deseas hacer:"
	Escribir "1- Conversion de pesos"
	Escribir "2- Conversion de yenes"
	Escribir "3- Conversion de pesetas"
	Escribir "4- Conversion de marcos"
	Leer op
	
	Segun op Hacer
		caso 1:
			Escribir "Cuantos pesos compraras"
			Leer pesos
			
			yenes = pesos * 21.8
			pesetas = pesos * 143.92
			marcos = pesos * 7.37
			
			Escribir "El valor en yenes es de ", yenes
			Escribir "El valor en marcos es de ", marcos
			Escribir "El valor en pesetas es de ", pesetas
		caso 2:
			Escribir "Cuantos yenes compraras"
			Leer yenes
			
			pesos = yenes / 21.8
			pesetas = yenes / 143.92
			marcos = yenes / 7.37
			
			Escribir "El valor en pesos es de ", pesos
			Escribir "El valor en marcos es de ", marcos
			Escribir "El valor en pesetas es de ", pesetas
		caso 3:
			Escribir "Cuantos pesetas compraras"
			Leer pesetas
			
			pesos = pesetas / 143.92
			yenes = pesetas / 166.39
			marcos = pesetas / 28.85
			
			Escribir "El valor en pesos es de ", pesos
			Escribir "El valor en marcos es de ", marcos
			Escribir "El valor en yenes es de ", yenes
		caso 4:
			Escribir "Cuantos marcos compraras"
			Leer marcos
			
			pesos = marcos / 7.37
			yenes = marcos / 0.0062
			pesetas = marcos * 28.85
			
			Escribir "El valor en pesos es de ", pesos
			Escribir "El valor en pesetas es de ", pesetas
			Escribir "El valor en yenes es de ", yenes
		De Otro Modo:
			Escribir "No seleccionaste la opcion correcta"
	FinSegun
	
FinAlgoritmo