Algoritmo ejercicio6
	
	Definir cantidadhhs, precioUnihhs, costohhs, descuentohhs, descuentoAdicio Como Real
	Definir cantidadb, precioUnib, costob, descuentob Como Real
	Definir cantidada, precioUnia, costoa Como Real
	Definir costocondes, costosindes Como Real
	Definir tipoPago Como Entero
	
    Escribir "Ingrese la cantidad de hojas de hielo seco:"
    Leer cantidadhhs
    
    Escribir "Ingrese el precio unitario de las hojas de hielo seco:"
    Leer precioUnihhs
	
	costohhs = cantidadhhs * precioUnihhs
	descuentohhs = 0.2 * costohhs
	
	Si (cantidadhhs > 100) Entonces
        descuentoAdicio = 0.1 * costohhs
    SiNo
		Si (cantidadhhs > 50) Entonces
			descuentoAdicio = 0.05 * costohhs
		Sino
			descuentoAdicio = 0
		FinSi
	FinSi
	
	descuentohhs = descuentohhs + descuentoAdicio
    
    Escribir "Ingrese la cantidad de biguetas:"
    Leer cantidadb
    
    Escribir "Ingrese el precio unitario de las biguetas:"
    Leer precioUnib
	
	costob = cantidadb * precioUnib
	descuentob = 0.15 * costob
    
    Escribir "Ingrese la cantidad de armazones:"
    Leer cantidada
    
    Escribir "Ingrese el precio unitario de las armazones:"
    Leer precioUnia
	
	costoa = cantidada * precioUnia
    
    Escribir "Ingrese el tipo de pago:"
	Escribir "1- contado"
	Escribir "2- credito"
    Leer tipoPago
	
    costosindes = costohhs - descuentohhs + costob - descuentob + costoa
    
    Si (tipoPago = 1) Entonces
        descuento = 0.07 * costosindes
    Sino
        descuento = 0
    FinSi
    
    costocondes = costosindes - descuento
    
    Escribir "Costo total de la orden sin descuento de pago:", costosindes
    Escribir "Costo total de la orden con descuento de pago:", costocondes
    
Fin Algoritmo