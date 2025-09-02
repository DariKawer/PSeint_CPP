Algoritmo ejercicio_9
	
	Definir costo, utilidad, impuesto, precio_venta Como Real;
	Definir articulo Como Caracter;
	
	Escribir "Introduce el nombre del articulo";
	Leer articulo;
	
	Escribir "Introduce el costo del articulo";
	Leer costo;
	
	utilidad=costo*150/100;
	impuesto=costo*15/100;
	precio_venta=costo+utilidad+impuesto;
	
	Escribir "El nombre del producto es ", articulo;
	Escribir "La utilidad del producto es de $", utilidad;
	Escribir "El impuesto del producto es de $", impuesto;
	Escribir "El precio de venta del producto es de $", precio_venta;
	

FinAlgoritmo
