Algoritmo ejercicios3
	
	Definir op, op1 Como Entero
	Definir acum, num, x, i Como Real
	acum = 1
	
	Escribir "Seleccione el ejercicio"
	Escribir "1. factorial"
	Escribir "2. Tablas"
	Escribir "3. Suma de Fracciones"
	Leer op
	
	Segun op Hacer
		caso 1:
			Escribir "Ingrese el numero a calcular"
			Leer num
			Para x=1 Hasta num Hacer
				acum = acum * x
				
				Escribir acum
			FinPara
			
		caso 2:
			Escribir "Elige una tabla del 1 al 10:"
			Para i=1 Hasta 10 Hacer
				Escribir "Tabla ", i
			FinPara
			leer op1
			
			Segun op1 Hacer
				Caso 1:
					Escribir "******************************"
					Escribir "Tabla del ",op1
					Escribir "******************************"
					
					Para x=1 Con Paso 1 Hasta 10 Hacer
						Escribir "1 x ", x, " = ", 1 * x
					FinPara
					Escribir "******************************"
					
				caso 2:
					Escribir "******************************"
					Escribir "Tabla del ",op1
					Escribir "******************************"
					
					Para x=2 Con Paso 2 Hasta 20 Hacer
						Escribir "2 x ", x/2, " = ", x
					FinPara
					Escribir "******************************"
					
				Caso 3:
					Escribir "******************************"
					Escribir "Tabla del ",op1
					Escribir "******************************"
					
					Para x=3 Con Paso 3 Hasta 30 Hacer
						Escribir "3 x ", x/3, " = ", x
					FinPara
					Escribir "******************************"
					
				caso 4:
					Escribir "******************************"
					Escribir "Tabla del ",op1
					Escribir "******************************"
					
					Para x=4 Con Paso 4 Hasta 40 Hacer
						Escribir "3 x ", x/4, " = ", x
					FinPara
					Escribir "******************************"
					
				caso 5:
					Escribir "******************************"
					Escribir "Tabla del ",op1
					Escribir "******************************"
					
					Para x=5 Con Paso 5 Hasta 50 Hacer
						Escribir "5 x ", x/5, " = ", x
					FinPara
					Escribir "******************************"
					
				caso 6:
					Escribir "******************************"
					Escribir "Tabla del ",op1
					Escribir "******************************"
					
					Para x=6 Con Paso 6 Hasta 60 Hacer
						Escribir "6 x ", x/6, " = ", x
					FinPara
					Escribir "******************************"
					
				caso 7:
					Escribir "******************************"
					Escribir "Tabla del ",op1
					Escribir "******************************"
					
					Para x=7 Con Paso 7 Hasta 70 Hacer
						Escribir "7 x ", x/7, " = ", x
					FinPara
					Escribir "******************************"
					
				caso 8:
					Escribir "******************************"
					Escribir "Tabla del ",op1
					Escribir "******************************"
					
					Para x=8 Con Paso 8 Hasta 80 Hacer
						Escribir "8 x ", x/8, " = ", x
					FinPara
					Escribir "******************************"
					
				caso 9:
					Escribir "******************************"
					Escribir "Tabla del ",op1
					Escribir "******************************"
					
					Para x=9 Con Paso 9 Hasta 90 Hacer
						Escribir "9 x ", x/9, " = ", x
					FinPara
					Escribir "******************************"
					
				caso 10:
					Escribir "******************************"
					Escribir "Tabla del ",op1
					Escribir "******************************"
					
					Para x=10 Con Paso 10 Hasta 100 Hacer
						Escribir "3 x ", x/10, " = ", x
					FinPara
					Escribir "******************************"
				De Otro Modo:
					Escribir "No seleccionaste la opcion correcta"
			FinSegun
			
		caso 3:
			Escribir "Ingrese el numero a calcular"
			Leer num
			
			Si num <= 0 Entonces
				Escribir "No se puede un numero menor o igual a 0"
				
			SiNo
				Para x=1 Hasta num Hacer
					
					tab=1/x
					acum=acum+tab
					
					
					Escribir Sin Saltar "1 / ", x, " = ", tab, " + "
					
				FinPara
				Escribir " = ", acum
			FinSi
		De Otro Modo:
			Escribir "No seleccionaste la opcion correcta"
			
	FinSegun
FinAlgoritmo
