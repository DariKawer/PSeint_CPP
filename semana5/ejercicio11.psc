Algoritmo sin_titulo
	
	Dimension pesoa[30]
	Dimension edada[30]
	Dimension prompesoa[30]
	Dimension promedada[30]
	prompeso = 0
	promedad = 0
	genpeso = 0
	genedad = 0
	
	Para i=1 Hasta 10 Hacer
		Escribir "Equipo ",i
		Para j=1 Hasta 30 Hacer
			Escribir "Ingrese el nombre del jugador ",j
			Leer nombre
			
			Escribir "Ingrese el peso del jugador ",j
			Leer peso
			pesoa[i] = peso
			
			Escribir "Ingrese la edad del jugador ",j
			Leer edad
			edada[i] = edad
			
		FinPara
		prompesoa[i] = prompeso + pesoa[i] / 30
		promedada[i] = promedad + edada[i] / 30
		
		genpeso = genpeso + redon(prompesoa[i] / 10)
		genedad = genedad + redon(promedada[i] / 10)
	FinPara
	
	
	Escribir "-------------------------------------------------------"
	Escribir "|               REPORTE DE ESCUELAS"
	Escribir "-------------------------------------------------------"
	Escribir "|    Equipo    |    Promedio edad    |    Promedio peso "
	
	Para i=1 Hasta 10 Hacer
		Imprimir "|       ",i,"       |           ",promedada[i],"           |           ",prompesoa[i]
	FinPara
	
	Escribir "------------------------------------------------------"
	Imprimir "Total ", i-1, " escuelas"
	
	
	Escribir "Promedio general peso: ", redon(genpeso / 10)
	Escribir "Promedio general edad: ", redon(genedad / 10)
	
	
	
FinAlgoritmo