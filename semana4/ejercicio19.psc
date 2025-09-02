Algoritmo ejercicio19
    Definir marca, origen como cadena
    Definir costo, impuesto, precioVenta como reales
	
    Escribir "Ingrese la marca del automóvil:"
    Leer marca
	
    Escribir "Ingrese el costo del automóvil:"
    Leer costo
	
	Escribir "Ingrese el origen del automóvil (alemania, japon, italia, usa):"
    Leer origen
	
    Segun origen hacer
        "alemania":
            impuesto = costo * 20/100
        "japon":
            impuesto = costo * 30/100
        "italia":
            impuesto = costo * 15/100
        "usa":
            impuesto = costo * 8/100
        De Otro Modo:
            Escribir "Origen no válido."
    finSegun
	
    precioVenta = costo + impuesto
	
    Si origen <> "" entonces
        Escribir "Impuesto a pagar:", impuesto
        Escribir "Precio de venta incluido con impuesto:", precioVenta
    FinSi
FinAlgoritmo
