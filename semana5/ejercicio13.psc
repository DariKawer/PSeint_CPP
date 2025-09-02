Algoritmo ejercicio13
	
	cantidadmeses = 10 * 12
	
	capital = 0
	interes = 0
	
	Para mes = 1 Hasta cantidadmeses Hacer
		capital = capital + 1000
		interes = capital * 0.03
		capital = redon( capital + interes * 1000 / 1000)
	FinPara
	
	Escribir "Cantidad ahorrada: ", capital

	
FinAlgoritmo
