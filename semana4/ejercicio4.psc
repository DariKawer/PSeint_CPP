Algoritmo ejercicio4
	
	Definir cantidad, precioUnitario, costoTotal, descuento Como Real
	Definir descripcion Como Cadena
	
    Escribir "Ingrese la descripción del artículo:"
    Leer descripcion
    
    Escribir "Ingrese la cantidad pedida:"
    Leer cantidad
    
    Escribir "Ingrese el precio unitario:"
    Leer precioUnitario
    
    costoTotal = cantidad * precioUnitario
    
    Si (cantidad > 50) Entonces
        descuento = costoTotal * 0.15
        costoTotal = costoTotal - descuento
		
		Escribir "Descripcion del grupo: ", descripcion
		Escribir "Cantidad pedida: ", cantidad
		Escribir "El costo total del pedido es:", costoTotal
		Escribir "Descuento aplicado: ",  descuento
	SiNo
		Escribir "Descripcion del grupo: ", descripcion
		Escribir "Cantidad pedida: ", cantidad
		Escribir "El costo total del pedido es:", costoTotal
    FinSi
Fin Algoritmo