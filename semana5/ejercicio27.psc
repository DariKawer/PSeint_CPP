Algoritmo ejercicio27
	
	totalintm = 0
	totalc = 0
	totalsaldo = 0
	
	Para i=1 Hasta 5 Hacer
		Escribir "-----------------------------------"
		Escribir "Inversion ", i
		Escribir "-----------------------------------"
		
		Escribir "Ingresa la capital"
		Leer capital
		
		Escribir "Ingrese la tasa de interes anual"
		Leer tasainta
		
		Escribir "Numero de plazo en meses"
		Leer plazomeses
		
		Escribir "-----------------------------------"
		Escribir "| Mes | Capital | Interes | Saldo |"
		Escribir "-----------------------------------"
		Para j=1 Hasta plazomeses Hacer
			//tasaintm = (capital * tasainta ) / 100
			//totalinv = totalinv + tasaintm
			//totalint = totalint + tasaintm
			totalc = totalc + capital
			intm = (capital * tasainta) / 12
			totalintm = redon(totalintm + intm)
			saldo = capital + intm
			totalsaldo = redon(totalsaldo + saldo)
			
			Escribir "|  ", j, "  |  ", totalc, "  |   ", totalintm, "   | ", totalsaldo
			//Escribir j, " | ", totalinv, " | ", tasaintm, " | ", totalint
			totalg = totalg + totalintm
			totalginv = totalginv + capital
			totalgint = totalgint + totalintm
		FinPara
		Escribir "-----------------------------------"
	FinPara
	
	Escribir "Total interes ganado: ", totalg
	Escribir "Total general invertido: ", totalginv
	Escribir "Total general interes ganado: ", totalgint
FinAlgoritmo
