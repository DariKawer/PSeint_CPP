Algoritmo ejercicio15
	
	Definir subtotal, precio, descuento, dias, total Como Real
	precio = 120;
	
	Escribir "Ingrese los dias que desee hospedarse";
	Leer dias;
	
	subtotal = dias * precio;
	
	Si (dias >= 5 ) Entonces
		descuento = subtotal * 10/100;
	SiNo
		Si (dias >= 10) Entonces
			descuento = subtotal * 15/100;
		Sino
			Si (dias >= 15) Entonces
				descuento = subtotal * 20/100;
			SiNo
				descuento = 0;
			FinSi
		FinSi
	FinSi
	
	total = subtotal - descuento;
	
	Escribir "Subtotal a pagar: ", subtotal;
	Escribir "Descuento aplicado: ", descuento;
	Escribir "Total a pagar: ", total;
	
FinAlgoritmo
