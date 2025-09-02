Algoritmo ejercicio_17
	
	Definir angulo, radianes, tangente, cotangente, secante, cosecante como real
	
	Escribir "Ingrese el tamaño del ángulo en grados:";
    Leer angulo;
	
    radianes = angulo * PI / 180;
	
	tangente = sen(radianes) / cos(radianes);
	cotangente = cos(radianes) / sen(radianes);
	secante = 1 / cos(radianes);
	cosecante =1 / sen(radianes);
	
	Escribir "Resultado del tangente: ", tangente;
    Escribir "Resultado del cotangente: ", cotangente;
    Escribir "Resultado del secante: ", secante;
    Escribir "Resultado del cosecante: ", cosecante;
	
FinAlgoritmo
