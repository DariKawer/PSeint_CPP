Algoritmo ejercicio14
	
	cantidadmeses = 15 * 12
	
	capital = 15000
	interes = 0
	
	Para mes = 1 Hasta cantidadmeses Hacer
		interes = capital * 0.037
		capital = redon( capital + interes * 1000 / 1000)
	FinPara
	
	Escribir "Cantidad ahorrada: ", capital
	
FinAlgoritmo
