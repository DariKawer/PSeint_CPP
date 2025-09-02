Algoritmo ejercicio1
	
	Definir largo, ancho, costo_cuadrado, descuento, preciototal Como Real;
	costo_cuadrado = 200;
	
	Escribir "Ingresa el largo";
	Leer largo;
	
	Escribir "Ingresa el ancho";
	Leer ancho;
	
	area=largo*ancho;
	
	Si area>400 Entonces
		descuento =area * costo_cuadrado * 0.10;
		preciototal = area * costo_cuadrado - descuento;
		
		Escribir "El area de tu terreno es de ", area," metros cuadrados";
		escribir "El precio total del terreno es de ", preciototal, " pesos";
		Escribir "El descuento es de ", descuento, " pesos";
	SiNo
		descuento = 0;
		preciototal = area * costo_cuadrado - descuento;
		
		Escribir "El precio del terreno es ", preciototal;
	FinSi
	
FinAlgoritmo
