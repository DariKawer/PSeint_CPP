Algoritmo ejercicio_19
	
	Definir angulo, radianes, seno, coseno, arco_tangente Como Real
	
	Escribir "Ingrese el tamaño del ángulo en grados:";
    Leer angulo;
	
    radianes = angulo * PI / 180;
	
	seno = sen(radianes);
	coseno = cos(radianes);
	arco_tangente = atan(radianes);
	
	Escribir "Resultado del seno: ", seno;
    Escribir "Resultado del coseno: ", coseno;
    Escribir "Resultado del arco tangente: ", arco_tangente;
	
	
FinAlgoritmo
