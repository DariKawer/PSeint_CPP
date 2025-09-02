Algoritmo ejercicio9
	
	Definir cantidad, precio_unitario, subtotal, descuento, descuentoapli, total Como Real
	
	Escribir "Introduce la cantidad de trajes a comprar"
	Escribir "1 traje = 50%"
	Escribir "2 trajes = 55%"
	Escribir "3 trajes = 60%"
	Escribir "Mas de 3 trajes = 65%"
	Leer cantidad
	
	Escribir "Introduce el precio Unitario (todos tienen el mismo precio)"
	Leer precio_unitario
	
	Si (cantidad = 1) Entonces
		descuento = 50
	SiNo
		Si (cantidad = 2) Entonces
			descuento = 55
		SiNo
			Si (cantidad = 3) Entonces
				descuento = 60
			SiNo
				descuento = 65
			FinSi
		FinSi
	FinSi
	
	subtotal = cantidad * precio_unitario
	descuentoapli = subtotal * (descuento / 100)
	total = subtotal - descuentoapli
	
	Escribir "Subtotal a pagar: ", subtotal
	Escribir "Descuento aplicado: ", descuento, "% es decir ", descuentoapli, " pesos menos"
	Escribir "Total a pagar: ", total
	
FinAlgoritmo
