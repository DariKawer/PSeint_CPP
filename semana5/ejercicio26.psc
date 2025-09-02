Algoritmo ejercicio26
	
	Dimension cantidad[9]
	total = 0
	maximo = 0
	
	Para i=1 Hasta 9 Hacer
		Escribir "Ingrese la cantidad de fallas ocurridas en los 30 dias del mes"
		Leer cantidad[i]
		
		total = total + cantidad[i]
		
		Si cantidad[i] > maximo Entonces
			maximo = cantidad[i]
		FinSi
	FinPara
	
	Escribir "-------------------------------------------"
	Escribir "|        REPORTE MENSUAL DE FALLAS        |"
	Escribir "-------------------------------------------"
	
	Escribir "TOTAL DE FALLAS OCURRIDAS: ", total
	Escribir " "
	Para i=1 Hasta 9 Hacer
		Escribir "TOTAL FALLAS TIPO ", i,": ", cantidad[i]
	FinPara
	Escribir " "
	Escribir "TIPO DE FALLA QUE MAS OCURRIO: ", maximo
	
FinAlgoritmo
