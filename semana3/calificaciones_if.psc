Algoritmo calificaciones_if
	
	Definir cal1, cal2, cal3, cal4, cal5, prom como real;
	Definir nombre_alumno como cadena;
	
	Escribir "Introduce el nombre del alumno";
	Leer nombre_alumno;
	
	Escribir "Ingrese la primera calificación";
	Leer cal1;
	
	Escribir "Ingrese la segunda calificación";
	Leer cal2;
	
	Escribir "Ingrese la tercera calificación";
	Leer cal3;
	
	Escribir "Ingrese la cuarta calificación";
	Leer cal4;
	
	Escribir "Ingrese quinta calificación";
	Leer cal5;
	
	prom=(cal1+cal2+cal3+cal4+cal5)/5;
	
	si (prom<6) y (prom>9) Entonces
		
		Escribir "El alumno ", nombre_alumno, " esta reprobado su promedio es ", prom;
		
	SiNo
		
		Escribir "El alumno ", nombre_alumno, " esta aprobado su promedio es ", prom;
		
	FinSi
	
FinAlgoritmo
