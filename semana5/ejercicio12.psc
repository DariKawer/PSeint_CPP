Algoritmo ejercicio12
	
	
	
	Escribir "Ingrese el saldo a amortizar"
	Leer saldo
	
	Escribir "Ingrese la tasa de interes anual"
	Leer interesa
	
	Escribir "Ingrese el numero de meses que se tienen plazo:"
	Leer meses
	
	interesm =  interesa / 12
    pagom = saldo / meses
	
	Escribir "-------------------------------------------------------------"
	Escribir "| MES | SALDO INSOLUTO | CUOTA FIJA | INTERES | MENSUALIDAD |"
	Escribir "-------------------------------------------------------------"
	Para x=1 Hasta meses Hacer
		cuotafija = redon(saldo / meses)
		
		saldoin = redon((saldoin + cuotafija))
		
		interes = redon ( (interesm / saldoin) * 10000) / 10000
		
		mes = redon (cuotafija + interes)
		
		acum = redon ( (acum + saldoin) * 100) / 100
		acum1 = acum1 + cuotafija
		acum2 = acum2 + interes
		acum3 = acum3 + mes
		
		Escribir "|  ", x, "  |      ", saldoin, "      |     ", cuotafija, "     | ", interes, " |    ", mes
	FinPara
	Escribir "-------------------------------------------------------------"
	Escribir "| Total|      ", acum,"      |    ",acum1,"    | ",acum2," |     ",acum3, "     |"
	Escribir "-------------------------------------------------------------"
	
	Escribir "Saldo: ", saldo
	Escribir "Interes anual: ", interesa
	Escribir "Numeros de meses: ", meses
	
FinAlgoritmo
