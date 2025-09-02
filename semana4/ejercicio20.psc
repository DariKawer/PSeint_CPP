Algoritmo ejericio20
    Definir a, b, c, d, e, f, X, Y1 como reales

    Escribir "Ingrese el valor de a:"
    Leer a
    Escribir "Ingrese el valor de b:"
    Leer b
    Escribir "Ingrese el valor de c:"
    Leer c
    Escribir "Ingrese el valor de d:"
    Leer d
    Escribir "Ingrese el valor de e:"
    Leer e
    Escribir "Ingrese el valor de f:"
    Leer f
	
    si (a * e - b * d) <> 0 entonces
        X = (c * e - b * f) / (a * e - b * d)
        Y1 = (a * f - c * d) / (a * e - b * d)
        Escribir "El sistema de ecuaciones tiene solución:"
        Escribir "X= ", X
        Escribir "Y= ", Y1
    sino
        Escribir "El sistema de ecuaciones no tiene solución."
    fin si
	
FinAlgoritmo
