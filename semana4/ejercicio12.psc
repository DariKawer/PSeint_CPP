Algoritmo ejercicio12
	
	Definir nombre_trabajador, tipo_empleado Como Caracter
	Definir horas, couta, sueldo Como Real
	
	Escribir "Nombre del trabajador:"
	Leer nombre_trabajador
	
	Escribir "Tipo de Empleado: (tipo 1 a 4)"
	Leer tipo_empleado
	
	Escribir "Horas Trabajadas:"
	Leer horas
	
	Escribir "Cuota por hora"
	Leer cuota
	
	Si (horas_trabajadas <= 40) Entonces
        sueldo = horas * cuota
    Sino
        Si (tipo_empleado = "1") Entonces
            sueldo = 40 * cuota + (horas - 40) * (cuota * 1.5)
        Sino
            Si (tipo_empleado = "2") Entonces
                sueldo = 40 * cuota + (horas - 40) * (cuota * 2)
            Sino
                Si (tipo_empleado = "3") Entonces
                    sueldo = 40 * cuota + (horas - 40) * (cuota * 2.5)
                Sino
                    sueldo = 40 * cuota + (horas - 40) * (cuota * 3)
                fin si
            fin si
        fin si
    fin si
	
	
    Escribir "Nombre del empleado: ", nombre
	Escribir "Tipo de empleado: ", tipo_empleado
    Escribir "Sueldo a pagar: ", sueldo
	
	
	
FinAlgoritmo
