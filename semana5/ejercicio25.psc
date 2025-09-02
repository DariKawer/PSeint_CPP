Algoritmo sin_titulo
	
	Dimension cantidadproducidas[7]
	Dimension cantidadefectuosos[7]
	Dimensionar planta[5]
	planta[1] = "Hermosillo"
    planta[2] = "Guamuchil"
	planta[3] = "Tijuana"
    planta[4] = "Culiacan"
    planta[5] = "Mexico"
	
	Para i=1 Hasta 5 Hacer
		Escribir "---------------------------------------------"
		Escribir planta[i]
		Escribir "---------------------------------------------"
		
		Para j=1 Hasta 7 Hacer
			Escribir "Ingrese la cantidad producida, el dia ", j
			Leer cantidadprod
			cantidadproducidas[i] = cantidadproducidas[i] + cantidadprod
			
			Escribir "Ingrese la cantidad de defectuosas, el dia ", j
			Leer cantidadefec
			cantidadefectuosos[i] = cantidadefectuosos[i] + cantidadefec
			totalprod = totalprod + cantidadproducidas[i]
			totaldefec = totaldefec + cantidadefectuosos[i]
		FinPara
	FinPara
	
	Escribir "----------------------------------------------------------------"
	Escribir "|               REPORTE DE CONTROL DE CALIDAD                  |"
	Escribir "----------------------------------------------------------------"
	Escribir "|    PLANTA   | UDS. PRODS. | UDS. DEFEC. | % DEFECTUOSAS |"
	
	Para i=1 Hasta 5 Hacer
		porcentaje = redon(cantidadproducidas[i] / cantidadefectuosos[i])
		Escribir "| ", planta[i], " | ", cantidadproducidas[i], " | ", cantidadefectuosos[i], " | ", porcentaje
		totalpor = totalpor + porcentaje
	FinPara
	Escribir "----------------------------------------------------------------"
	Escribir "| TOTAL | ",totalprod, " | ", totaldefec, " | ", totalpor
	Escribir "----------------------------------------------------------------"
	Escribir "PORCENTAJE TOTAL DE DEFECTUOSAS: ", totalpor / 5
	
FinAlgoritmo
