Algoritmo ejercicio17
    
    Escribir "Ingrese un numero mayor que cero:"
    Leer N
    
    Si N <= 0 entonces
        Escribir "El numero ser mayor que cero"
    Sino
        Escribir "Los ", N," primeros numeros de la secuencia son: "
        a = 0
        b = 1
		
        Escribir a
        Si N > 1 entonces
            Escribir b
        FinSi
    FinSi
	
	Para i = 3 hasta N hacer
		c = a + b
		Escribir c
		a = b
		b = c
	FinPara
FinAlgoritmo
