Algoritmo ejercicio16
	
	acum = 0
	
	Escribir "Ingrese el numero de estudiantes actual"
	Leer poblaciona
	poblacione = poblaciona
	
	Escribir "Ingrese porcentaje de crecimiento anual que se espera tener"
	Leer porcentajec
	
	Escribir "Ingrese año actual"
	Leer añoa
	
	Escribir "Ingrese hasta que año desee ver el incremento"
	Leer añod
	
	Para año = añoa Hasta añod Hacer
		acum = acum + poblaciona + ( poblacione * ( porcentajec / 100))
		
		Escribir "Poblacion estimada para el año ", año,": ", acum
	FinPara
	
FinAlgoritmo
