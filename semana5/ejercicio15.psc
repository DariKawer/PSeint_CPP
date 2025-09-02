Algoritmo ejercicio15
	
	tinicial = 27.00
	tincremento = 0.04
	acum = 0
	
	Para año = 2002 Hasta 2020 Hacer
		rentam = tinicial
		Para mes = 1 Hasta 12 Hacer
			
			acum = acum + ( rentam * tincremento)
		FinPara
		
		Escribir "La renta mensual en abril del año ",año," es: ",acum
	FinPara
	
	
FinAlgoritmo
