Algoritmo ejercicio10
	Definir a, b, c, res como Real
	
	vinicial = -1
	
	Para b <- 1 Hasta 7 Hacer
		Para c <- 7 Con Paso vinicial Hasta 1 Hacer
			a <- b - c
			res = b^2 - 4*a*c
			
			Si res > 0 Entonces
				Escribir "Para a =", a, ", b =", b, ", c =", c, ": Raíces reales"
				Escribir "----------------------------------------------------"
			Sino
				Si res = 0 Entonces
					Escribir "Para a =", a, ", b =", b, ", c =", c, ": Raíz única"
					Escribir "----------------------------------------------------"
				Sino
					Escribir "Para a =", a, ", b =", b, ", c =", c, ": Raíces complejas"
					Escribir "----------------------------------------------------"
				FinSi
			FinSi
		FinPara
	FinPara
	
FinAlgoritmo
