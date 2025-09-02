Algoritmo ejercicio9
	Definir x, sec, cosec, tang, vinicial como Real
	
	Escribir "----------------------------------------------"
	Escribir "|    X    | Secante  | Cosecante  | Tangente |"
	Escribir "----------------------------------------------"
	
	vinicial = -1
	
	
	Para x = vinicial Con Paso 0.1 Hasta 1 Hacer
		sec = redon(1 / cos(x) * 1000) / 1000
		cosec = redon(1 / sen(x) * 1000) / 1000
		tang = redon(sen(x) / cos(x) * 1000) / 1000
		Escribir "|  ", x, "  |   ", sec, "   |   ", cosec, "   |   ", tang
		
	FinPara
	Escribir "----------------------------------------------"
	
FinAlgoritmo