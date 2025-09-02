Algoritmo ejercicio7
	
	Definir nombre_estudiante, cfinal Como Caracter
	Definir c1, c2, c3, prom Como Real
	
	Escribir "Ingresa el nombre del estudiante"
	Leer nombre_estudiante
	
	Escribir "Ingresa calificacion 1"
	Leer c1
	
	Escribir "Ingresa calificacion 2"
	Leer c2
	
	Escribir "Ingresa calificacion 3"
	Leer c3
	
	prom = (c1 + c2 + c3) / 3

    Si (c1 >= 7) y (c2 >= 7) y (c3 >= 7) entonces
		prom1 = ConvertirATexto(prom)
        cfinal = prom1
    Sino
        cfinal = "NA (No Aprobado)"
    FinSi
	
    Escribir "Nombre del estudiante:", nombre_estudiante
    Escribir "Calificación final:", cfinal
	
FinAlgoritmo
