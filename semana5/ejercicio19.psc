Algoritmo ejercicio19
	Definir m, yardas, pulgadas, pies como real
	
	Escribir "-----------------------------------------"
    Escribir "| Metros | Yardas | Pulgadas |   Pies   |"
	Escribir "-----------------------------------------"
	
    Para m = 100 Hasta 200 Hacer
		yar = redon(m * 1.094)
		pul = redon(m * 39.37)
		pie = redon(m * 3.281)
		
		
        Escribir "|    ",m, "   |  ", yar, "  |   ", pul, "   |    ", pie
    Fin Para
	Escribir "-----------------------------------------"
Fin Algoritmo