Algoritmo ejercicio8
	
	Definir anguloA, anguloB, anguloC Como Real
	
    Escribir "Ingrese el tamaño del ángulo A:"
    Leer anguloA
    
    Escribir "Ingrese el tamaño del ángulo B:"
    Leer anguloB
    
    Escribir "Ingrese el tamaño del ángulo C:"
    Leer anguloC
    
    SI (anguloA = 90) o (anguloB = 90) o (anguloC = 90) Entonces
        Escribir "El triángulo es rectángulo."
    Sino 
		Si (anguloA > 90) o (anguloB > 90) o (anguloC > 90) Entonces
			Escribir "El triángulo es obtusángulo."
		Sino
			Escribir "El triángulo es acutángulo."
		FinSi
	FinSi
	
Fin Algoritmo
