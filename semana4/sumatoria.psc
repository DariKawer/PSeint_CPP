Algoritmo sumatoria
	
	Definir x como entero
	Definir acum, num Como Real
	acum = 0
	
	Escribir "Ingrese la cantidad que desees:"
	Leer num
	
	para x=1 Hasta num Hacer
		Escribir "Ingrese el numero: ", x
		Leer num
		
		acum = acum + num
		
		Escribir "Numero ", num
		Escribir "*******************************"
	FinPara
	
	Escribir "Suma total de lo que tienes acumulado: ", acum
FinAlgoritmo