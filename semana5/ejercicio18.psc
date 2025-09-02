Algoritmo ejercicio18
	
    Escribir "Ingrese el valor de N en metros:"
    Leer N
	
	Escribir "-----------------------------------------"
    Escribir "| Metros | Yardas | Pulgadas |   Pies   |"
	Escribir "-----------------------------------------"
	
    Para m = 1 Hasta N Hacer
		yar = redon(m * 1.094)
		pul = redon(m * 39.37)
		pie = redon(m * 3.281)
		
        Escribir "|   ",m, "    |   ", yar, "    |    ", pul, "    |    ", pie
    Fin Para
	Escribir "-----------------------------------------"
Fin Algoritmo
