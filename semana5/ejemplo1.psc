Algoritmo sin_titulo
	
	Definir num1, num2, res Como Entero
	
	Escribir "Seleccione una de 3 opciones"
	Escribir "Suma"
	Escribir "Resta"
	Escribir "multiplicacion"
	leer op
	
	//ingenieria de procesos es la represetnacion de las / es el proceso el cual el manager del proyecto le da a su equipo para que facilite los procesos
	//utlizan los diagramas de flujo y los diagramas de proceso, donde se inician varios roles
	//los metodos los hacemos nosotros los programadores y las prederteminadas funciones
	//paradigmam modular
	
	
	Segun op Hacer
		caso 1:
			suma()//son necesarios los parentesis para invocar la funcion, es decir, son parametros con una o varias acciones que se ejecutan al invocar
		caso 2:
			resta()
		caso 3:
			Escribir "Ingrese el primer numero"
			Leer num1
			
			Escribir "Ingrese el segundo numero"
			Leer num2
			
			multiplicacion(num1, num2)
	FinSegun
	
FinAlgoritmo

Funcion suma
	Escribir "Ingrese el primer numero"
	Leer num1
	
	Escribir "Ingrese el segundo numero"
	Leer num2
	
	res = num1 + num2
	
	Escribir res
FinFuncion

Funcion resta
	Escribir "Ingrese el primer numero"
	Leer num1
	
	Escribir "Ingrese el segundo numero"
	Leer num2
	
	res = num1 - num2
	
	Escribir res
FinFuncion

Funcion multiplicacion(num1, num2)
	res = num1 * num2
	Escribir res
FinFuncion

	