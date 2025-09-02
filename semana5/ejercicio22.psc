Algoritmo ejercicio22
	
	Dimension nombres[200]
	Dimension poblaciona[200]
	Dimension poblacione[200]
	acum = 0
	
	Escribir "Ingrese cuantas escuelas"
	Leer n
	
	Para i=1 Hasta n Hacer
		Escribir "Ingrese el nombre de la escuela"
		Leer nombre
		nombres[i] = nombre
		
		Escribir "Ingrese su poblacion estudiantil actual"
		Leer poblacionactual
		poblaciona[i] = poblacionactual
		
		Escribir "Ingrese el porcentaje de crecimiento anual esperado"
		Leer poblacionestimada
		
		Para j=2023 Hasta 2030 Hacer
			acum = acum + (poblacionactual * (poblacionestimada / 100))
		FinPara
		poblacione[i] = acum + poblacionactual
	FinPara
	
	Escribir "----------------------------------------------------------------------------"
	Escribir "|               REPORTE DE ESCUELAS"
	Escribir "----------------------------------------------------------------------------"
	Escribir "| Nombre de la escuela | Población Actual (2023) | Población Estimada (2030)"
	
	Para i=1 Hasta n Hacer
		Imprimir "|       ",nombres[i],"       |           ",poblaciona[i],"           |           ",poblacione[i]
	FinPara
	
	Escribir "----------------------------------------------------------------------------"
	Imprimir "Total ", i-1, " escuelas"
	
	
	
	Para i=1 Hasta n Hacer
		Si i=1 Entonces
			nmayor = poblacione[i]
			nmenor = poblacione[i]
		SiNo
			Si poblacione[i] > nmayor Entonces
				nmayor = poblacione[i]
			SiNo
				Si poblacione[i] < nmenor Entonces
					nmenor = poblacione[i]
				FinSi
			FinSi
		FinSi
	FinPara
	
	Imprimir "La escuela mayor será de: ", nmayor
	Imprimir "La escuela menor serád de: ",nmenor
	
FinAlgoritmo