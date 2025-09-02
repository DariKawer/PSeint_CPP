Algoritmo ejercicio20
	
	Escribir "Que conversion deseas usar"
	Escribir "A pies"
	Escribir "A pulgadas"
	Escribir "A yardas"
	Leer op
	
	Segun op Hacer
		caso 1:
			Escribir "Ingrese el valor de N en metros:"
			Leer N
			
			Escribir "-----------------------------------------"
			Escribir "| Pies | Yardas | Pulgadas |   Metros   |"
			Escribir "-----------------------------------------"
			
			Para pie=1 Hasta N Hacer
				yar = redon((pie / 3) * 100) /100
				pul = redon(pie * 12)
				m = redon(pie / 3.281)
				
				
				Escribir "|    ",pie, "   |  ", yar, "  |   ", pul, "   |    ",m
			Fin Para
			Escribir "-----------------------------------------"
	FinSegun
	
FinAlgoritmo
