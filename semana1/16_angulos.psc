Algoritmo ejercicio_16
	
	Definir angulo, seno_hiper, coseno_hiper, tangente_hiper, secante, radianes Como Real;
	
	Escribir "Ingrese el tamaño del ángulo en grados:";
    Leer angulo;
	
    radianes = angulo * PI / 180;
	
    seno_hiper = ( Exp(radianes) - Exp(-radianes) ) / 2;
    coseno_hiper = ( Exp(radianes) + Exp(-radianes) ) / 2;
    tangente_hiper = seno_hiper / coseno_hiper;
    secante = 1 / coseno_hiper;
	
    Escribir "Resultado del Seno hiperbólico: ", seno_hiper;
    Escribir "Resultado del Coseno hiperbólico: ", coseno_hiper;
    Escribir "Resultado del Tangente hiperbólica: ", tangente_hiper;
    Escribir "Resultado del Secante: ", secante;
	
FinAlgoritmo
