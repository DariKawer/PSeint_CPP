Algoritmo ejercicio28
	
	Escribir "Ingrese el número de trabajadores:"
    Leer trabajadores
    
    totalUnidadesFabricadas <- 0
    unidadesFabricadasMax <- -1
    unidadesFabricadasMin <- infinito
    
    Para i <- 1 Hasta trabajadores Hacer
        Escribir "Ingrese el número de unidades fabricadas por el trabajador ", i, ":"
        Leer unidadesFabricadas
        
        totalUnidadesFabricadas <- totalUnidadesFabricadas + unidadesFabricadas
        
        Si unidadesFabricadas > unidadesFabricadasMax Entonces
            unidadesFabricadasMax <- unidadesFabricadas
            trabajadorMasProductivo <- i
        Fin Si
        
        Si unidadesFabricadas < unidadesFabricadasMin Entonces
            unidadesFabricadasMin <- unidadesFabricadas
            trabajadorMenosProductivo <- i
        Fin Si
        
    Fin Para
    
    Escribir "Trabajador mas productivo:", trabajadorMasProductivo
    Escribir "Total de unidades fabricadas:", unidadesFabricadasMax
    
    Escribir "Trabajador menos productivo:", trabajadorMenosProductivo
    Escribir "Total de unidades fabricadas:", unidadesFabricadasMin
	
FinAlgoritmo
