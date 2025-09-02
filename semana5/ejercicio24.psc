Algoritmo ejercicio24
	
	Dimension cantidadunidades[7]
	Dimension costoprodu[7]
	Dimension costomateriales[7]
	Dimension  costouni[7]
	totalunid = 0
	totalprod = 0
	totalmat = 0
	totalunit = 0
	costoprom = 0
	
	Para i=1 Hasta 7 Hacer
		Escribir "Cantidad de unidades producidas el dia ", i
		Leer cantidaduni
		cantidadunidades[i] = cantidaduni
		
		Escribir "Costo de operacion por la produccion del dia, ", i
		Leer costoop
		costoprodu[i] = costoop
		
		Escribir "Costo de materiales utilizados, el dia ", i
		Leer costoma
		costomateriales[i] = costoma
		
		costouni[i] = redon(costoprodu[i] + costomateriales[i] / cantidadunidades[i])
		totalunid = totalunid + cantidadunidades[i]
		totalprod = redon(totalprod + costoprodu[i])
		totalmat = redon(totalmat + costomateriales[i])
		totalunit = redon(totalunit + costouni[i])
		costoprom = redon(costoprom + costouni[i] / 7)
	FinPara
	
	Escribir "--------------------------------------------------------------------"
	Escribir "|                      COSTOS DE PRODUCCION                        |"
	Escribir "--------------------------------------------------------------------"
	Escribir "| PLANTA | UDS. PRODS. | COSTO PROD. | COSTO MAT. | COSTO UNI. PROM."
	
	Para i=1 Hasta 7 Hacer
		Imprimir "|  ",i, "  |   ", cantidadunidades[i],"   |     ",costoprodu[i],"     |     ", costomateriales[i],"     |     ",costouni[i]
	FinPara
	
	Escribir "----------------------------------------------------------------"
	Escribir "| Total | ",totalunid, " | ",totalprod, " | ",totalmat, " | ",totalunit
	Escribir "----------------------------------------------------------------"
	Imprimir "COSTO UNITARIO PROMEDIO: ", costoprom
	
FinAlgoritmo
