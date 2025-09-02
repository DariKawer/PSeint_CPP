Algoritmo ejercicio2
	
	Definir largo, ancho, costo_cuadrado, descuento, preciototal Como Real
	
	Escribir "Ingresa el largo"
	Leer largo
	
	Escribir "Ingresa el ancho"
	Leer ancho
	
	Escribir "Escribe el costo del metro cuadrado";
	Leer costo_cuadrado;
	
	area=largo*ancho;
	
	Si area>500 Entonces
		descuento =area * costo_cuadrado * 0.17;
		preciototal = area * costo_cuadrado - descuento;
		
		Escribir "El area de tu terreno es de ", area," metros cuadrados";
		escribir "El precio total del terreno es de ", preciototal, " pesos";
		Escribir "El descuento es de ", descuento, " pesos";
	SiNo
		Si area>1000 Entonces
			descuento = area * costo_cuadrado * 0.25;
			preciototal = area * costo_cuadrado - descuento;
			
			Escribir "El area de tu terreno es de ", area," metros cuadrados";
			escribir "El precio total del terreno es de ", preciototal, " pesos";
			Escribir "El descuento es de ", descuento, " pesos";
		SiNo
			descuento = 0;
			preciototal = area * costo_cuadrado - descuento;
		
			Escribir "El precio del terreno es ", preciototal;
		FinSi
	FinSi
	
FinAlgoritmo
