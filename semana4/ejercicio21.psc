Algoritmo ejercicio21
	
	Definir nombre_empleado Como Caracter
	Definir tipo_empleado Como Entero
	Definir sueldo, incremento, nuevoSueldo Como Real
	
	Escribir "Ingrese el nombre del empleado:"
	Leer nombre_empleado
	
	Escribir "Ingrese el sueldo del empleado:"
	Leer sueldo
	
	Escribir "Ingrese el tipo de empleado (1-5):"
	Leer tipo_empleado
	
	Si (tipo_empleado = 1) entonces
		incremento = sueldo * 0.05
	Sino 
		si (tipo_empleado = 2) entonces
			incremento = sueldo * 0.07
		Sino 
			si (tipo_empleado = 3) entonces
				incremento = sueldo * 0.09
			Sino 
				si (tipo_empleado = 4) entonces
					incremento = sueldo * 0.12
				Sino 
					si (tipo_empleado = 5) entonces
						incremento = sueldo * 0.15
					SiNo
						Escribir "No escogiste la opcion correcta"
					Finsi
				FinSi
			FinSi
		FinSi
	FinSi
	
	nuevoSueldo = sueldo + incremento
	
	Escribir "Nombre del empleado:", nombre_empleado
	Escribir "Incremento de sueldo:", incremento
	Escribir "Nuevo sueldo:", nuevoSueldo
FinAlgoritmo
