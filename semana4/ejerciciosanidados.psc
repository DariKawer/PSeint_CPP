Algoritmo ejerciciosanidados
	
	Definir largo, ancho, costo_cuadrado, descuento, preciototal, precio, dias, precioa, preciob, horas, couta, sueldo Como Real;
	Definir x, y1, mes, C, F, K, R, c1, c2, c3, prom, a, b, d, e, i, num1, num2, num3, num4, promedio, pesos, yenes, pesetas, marcos Como Real
	Definir cantidad, precioUnitario, costoTotal, precio_unitario, subtotal, descuentoapli, total, costo, impuesto, precioVenta Como Real
	Definir cantidadhhs, precioUnihhs, costohhs, descuentohhs, descuentoAdicio,costosindes, costocondes Como Real
	Definir cantidadb, precioUnib, costob, descuentob, cantidada, precioUnia, costoa, incremento, nuevoSueldo Como Real
	Definir anguloA, anguloB, anguloC, an1tri1, an2tri1, an3tri1, lad1tri1, lad2tri1, lad3tri1, an1tri2, an2tri2, an3tri2, lad1tri2, lad2tri2, lad3tri2  Como Real
	Definir seno_hiper, coseno_hiper, tangente_hiper, radianes, grados, angulo, tangente, secante, cotangente, cosecante Como Real
	Definir op, tipoPago, lado, base, altura, op1, tipo_empleado Como Entero
	Definir nombre_estudiante, cfinal, nombre_trabajador, nombre_empleado, letra Como Caracter
	Definir descripcion, nombre_aspirante, res, marca, origen Como Cadena
	costo_cuadrado = 200;
	precio = 120;
	
	Escribir "Escribe la opcion que desees usar ( 1 a 26):"
	Para i=1 Hasta 26 Hacer
		Escribir "Ejercicio ", i;
	FinPara
	Leer op
	
	Segun op Hacer
		caso 1:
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
			
		caso 2:
			Escribir "Ingresa el largo"
			Leer largo
			
			Escribir "Ingresa el ancho"
			Leer ancho
			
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
			
		caso 3:
			Escribir "Ingrese el valor de X";
			Leer x;
			
			Si (x < 0) Entonces
				y1 = 3 * (x) + 6;
				
				Escribir "La ecuacion usada es Y = 3x + 6";
				Escribir "El valor de X es:", X;
				Escribir "El valor de Y es:", y1;
			SiNo
				Si (x >= 0) Entonces
					y1 = (x)^2 + 6;
					
					Escribir "La ecuacion usada es Y = x^2 + 6";
					Escribir "El valor de X es:", x;
					Escribir "El valor de Y es:", y1;
				FinSi
			FinSi
			
		caso 4:
			Escribir "Ingrese la descripción del artículo:";
			Leer descripcion;
			
			Escribir "Ingrese la cantidad pedida:";
			Leer cantidad;
			
			Escribir "Ingrese el precio unitario:";
			Leer precioUnitario;
			
			costoTotal = cantidad * precioUnitario;
			
			Si (cantidad > 50) Entonces
				descuento = costoTotal * 0.15;
				costoTotal = costoTotal - descuento;
				
				Escribir "Descripcion del grupo: ", descripcion;
				Escribir "Cantidad pedida: ", cantidad;
				Escribir "El costo total del pedido es:", costoTotal;
				Escribir "Descuento aplicado: ",  descuento;
			SiNo
				Escribir "Descripcion del grupo: ", descripcion;
				Escribir "Cantidad pedida: ", cantidad;
				Escribir "El costo total del pedido es:", costoTotal;
			FinSi
			
		caso 5:
			Escribir "Ingrese la cantidad de hojas de hielo seco:"
			Leer cantidadhhs
			
			Escribir "Ingrese el precio unitario de las hojas de hielo seco:"
			Leer precioUnihhs
			
			costohhs = cantidadhhs * precioUnihhs
			descuentohhs = 0.2 * costohhs
			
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
			
		caso 6:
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
			
		caso 7:
			Escribir "Ingresa el nombre del estudiante"
			Leer nombre_estudiante
			
			Escribir "Ingresa calificacion 1"
			Leer c1
			
			Escribir "Ingresa calificacion 2"
			Leer c2
			
			Escribir "Ingresa calificacion 3"
			Leer c3
			
			prom = (c1 + c2 + c3) / 3
			
			Si (c1 >= 7) y (c2 >= 7) y (c3 >= 7) entonces
				prom1 = ConvertirATexto(prom)
				cfinal = prom1
			Sino
				cfinal = "NA (No Aprobado)"
			FinSi
			
			Escribir "Nombre del estudiante:", nombre_estudiante
			Escribir "Calificación final:", cfinal
			
		caso 8:
			Escribir "Ingrese el tamaño del ángulo A:"
			Leer anguloA
			
			Escribir "Ingrese el tamaño del ángulo B:"
			Leer anguloB
			
			Escribir "Ingrese el tamaño del ángulo C:"
			Leer anguloC
			
			SI (anguloA = 90) o (anguloB = 90) o (anguloC = 90) Entonces
				Escribir "El triángulo es rectángulo."
			Sino 
				Si (anguloA > 90) o (anguloB > 90) o (anguloC > 90) Entonces
					Escribir "El triángulo es obtusángulo."
				Sino
					Escribir "El triángulo es acutángulo."
				FinSi
			FinSi
			
		caso 9:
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
			
		caso 10:
			Escribir "Introduce los 3 angulos del triangulo 1:"
			Leer an1tri1, an2tri1, an3tri1
			
			Escribir "Introduce los 3 lados del trinagulo 1:"
			Leer lad1tri1, lad2tri1, lad3tri1
			
			Escribir "Introduce los 3 angulos del triangulo 2:"
			Leer an1tri2, an2tri2, an3tri2
			
			Escribir "Introduce los 3 lados del triangulo 2:"
			Leer lad1tri2, lad2tri2, lad3tri2
			
			Si (an1tri1 = an1tri2) y (an2tri1 = an2tri2) y (an3tri1 = an3tri2) Entonces
				Si (lad1tri1 = lad1tri2) y (lad2tri1 = lad2tri2) y (lad3tri1 = lad3tri2) Entonces
					Escribir "Los triangulos son congruentes"
				SiNo
					Escribir "Los triangulo no son congruentes"
				FinSi
			SiNo
				Escribir "Los triangulo no son congruentes"
			FinSi
			
		caso 11:
			Escribir "Checa si tu trapecio es isoceles o no"
			Escribir "Introduce el valor del angulo A"
			Leer anguloa
			
			Escribir "Introduce el valor del angulo B"
			Leer angulob
			
			Si (anguloa = angulob) Entonces
				Escribir "El trapecio es Isosceles"
			SiNo
				Escribir "El trapecio no es isosceles"
			FinSi
			
		caso 12:
			Escribir "Nombre del trabajador:"
			Leer nombre_trabajador
			
			Escribir "Tipo de Empleado: (tipo 1 a 4)"
			Leer tipo_empleado
			
			Escribir "Horas Trabajadas:"
			Leer horas
			
			Escribir "Cuota por hora"
			Leer cuota
			
			Si (horas_trabajadas <= 40) Entonces
				sueldo = horas * cuota
			Sino
				Si (tipo_empleado = 1) Entonces
					sueldo = 40 * cuota + (horas - 40) * (cuota * 1.5)
				Sino
					Si (tipo_empleado = 2) Entonces
						sueldo = 40 * cuota + (horas - 40) * (cuota * 2)
					Sino
						Si (tipo_empleado = 3) Entonces
							sueldo = 40 * cuota + (horas - 40) * (cuota * 2.5)
						Sino
							sueldo = 40 * cuota + (horas - 40) * (cuota * 3)
						fin si
					fin si
				fin si
			fin si
			
			
			Escribir "Nombre del empleado: ", nombre
			Escribir "Tipo de empleado: ", tipo_empleado
			Escribir "Sueldo a pagar: ", sueldo
			
		caso 13:
			Escribir "**************-TERRENO A-**************"
			Escribir "Ingrese el lado del terreno A en metros:";
			Leer lado;
			
			Escribir "Ingrese el precio por metro cuadrado del terreno A:";
			Leer costoa;
			
			Escribir "**************-TERRENO B-**************"
			Escribir "Ingrese la base del terreno B en metros:";
			Leer base;
			
			Escribir "Ingrese la altura del terreno B en metros:";
			Leer altura;
			
			Escribir "Ingrese el precio por metro cuadrado del terreno B:";
			Leer costob;
			
			precioa = lado * lado * costoa;
			preciob = base * altura * costob;
			
			Si (precioa < preciob) Entonces
				Escribir "El terreno A es más barato que el terreno B";
			SiNo
				Si (precioa > preciob) Entonces
					Escribir "El terreno B es más barato que el terreno A";
				SiNo
					Escribir "Ambos terrenos tienen el mismo costo";
				FinSi
			FinSi
			
		caso 14:
			Escribir "Ingrese el numero de mes que desees (1 a 12):";
			Leer mes;
			
			Si (mes = 1) Entonces
				Escribir "El mes que ingresaste es Enero.";
			SiNo
				Si (mes = 2) Entonces
					Escribir "El mes que ingresaste es Febrero.";
				SiNo
					Si (mes = 3) Entonces
						Escribir "El mes que ingresaste es Marzo.";
					SiNo
						Si (mes = 4) Entonces
							Escribir "El mes que ingresaste es Abril.";
						SiNo
							Si (mes = 5) Entonces
								Escribir "El mes que ingresaste es Mayo.";
							SiNo
								Si (mes = 6) Entonces
									Escribir "El mes que ingresaste es Junio.";
								SiNo
									Si (mes = 7) Entonces
										Escribir "El mes que ingresaste es Julio.";
									SiNo
										Si (mes = 8) Entonces
											Escribir "El mes que ingresaste es Agosto.";
										SiNo
											Si (mes = 9) Entonces
												Escribir "El mes que ingresaste es Septiembre.";
											SiNo
												Si (mes = 10) Entonces
													Escribir "El mes que ingresaste es Octubre."
												SiNo
													Si (mes = 11) Entonces
														Escribir "El mes que ingresaste es Noviembre.";
													SiNo
														Si (mes = 12) Entonces
															Escribir "El mes que ingresaste es Diciembre.";
														SiNo
															Escribir "Introduciste un numero que no es del 1 al 12.";
														FinSi
													FinSi
												FinSi
											FinSi
										FinSi
									FinSi
								FinSi
							FinSi
						FinSi
					FinSi
				FinSi
			FinSi
			
		caso 15:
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
			
		caso 16:
			Escribir "Ingrese la opcion que desees convertir"
			Escribir "1- Celsius a Fahrenheit"
			Escribir "2- Fahrenheit a Celsius"
			Escribir "3- Celsius a Kelvin"
			Escribir "4- Celsius a Rankine"
			Leer op1
			
			Si (op1 = 1) Entonces
				Escribir "Ingrese los grados Celsius:"
				Leer C
				
				F = (C * 9/5) + 32
				
				Escribir "Resultado: ", F, " °F"
			SiNo
				si (op1 = 2) Entonces
					Escribir "Ingrese los grados Fahrenheit:"
					Leer F
					
					C = (F - 32) * 5/9
					
					Escribir "Resultado: ", C, " °C"
				SiNo
					Si (op1 = 3) Entonces
						Escribir "Ingrese los grados Celsius:"
						Leer C
						
						K = C + 273.15
						
						Escribir "Resultado: ", K, " K" 
					SiNo
						Si (op1 = 4) Entonces
							Escribir "Ingrese los grados Celsius:"
							Leer C
							
							R = (C + 273.15) * 9/5
							
							Escribir "Resultado: ", R, " °R"
						SiNo
							Escribir "No ingresaste un valor de 1 a 4"
						FinSi
					FinSi
				FinSi
			FinSi
			
		caso 17:
			Escribir "Que deseas usar";
			Escribir "1- Angulo en radianes";
			Escribir "2- Angulo en grados";
			Leer op1;
			
			Si (op1 = 1) Entonces
				Escribir "Ingrese el angulo en radianes";
				Leer radianes;
				
				seno_hiper = (1/2) * ( (exp(radianes)) - (exp(-radianes)) )
				coseno_hiper = (1/2) * ( (exp(radianes)) + (exp(-radianes)) )
				tangente_hiper = seno_hiper / coseno_hiper
				
				Escribir "Resultado del Seno hiperbólico: ", seno_hiper;
				Escribir "Resultado del Coseno hiperbólico: ", coseno_hiper;
				Escribir "Resultado del Tangente hiperbólica: ", tangente_hiper;
			Sino
				Si (op1 = 2) Entonces
					Escribir "Ingrese el angulo en grados";
					Leer grados;
					radianes = grados * PI / 180;
					
					seno_hiper = (1/2) * ( (exp(radianes)) - (exp(-radianes)) )
					coseno_hiper = (1/2) * ( (exp(radianes)) + (exp(-radianes)) )
					tangente_hiper = seno_hiper / coseno_hiper
					
					Escribir "Resultado del Seno hiperbólico: ", seno_hiper;
					Escribir "Resultado del Coseno hiperbólico: ", coseno_hiper;
					Escribir "Resultado del Tangente hiperbólica: ", tangente_hiper;
				Sino
					Escribir "No elegiste la opcion correcta";
				FinSi
			FinSi
			
		caso 18:
			Escribir "Aspirante a la carrera de Ing. Industrial y de Sist. de la Uni. de Sonora";
			Escribir "Ingrese el nombre del aspirante:";
			Leer nombre_aspirante;
			
			Escribir "Promedio en bachillerato";
			Leer promedio;
			
			Escribir "Ingrese la opcion de tipo de bachillerato en el que estuvo";
			Escribir "1- Fisico Matematico";
			Escribir "2- Artes";
			Escribir "3- Estadística";
			Escribir "4- Ciencias de la Computación";
			Escribir "5- Análisis de Datos";
			Leer op1;
			
			Si (promedio >= 9) Entonces
				res = "Aceptado"
			SiNo
				Si (promedio < 8) Entonces
					res = "Rechazado"
				FinSi
			FinSi
			
			si (promedio >= 8) y (promedio <= 9)Entonces
				Si (op1 = 1) Entonces
					res = "Aceptado"
				SiNo
					res = "Rechazado"
				FinSi
			FinSi
			
			Escribir "El aspirante ", nombre_aspirante, " ha sido ", res
			
		caso 19:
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
			
		caso 20:
			Escribir "Ingrese el valor de a:"
			Leer a
			Escribir "Ingrese el valor de b:"
			Leer b
			Escribir "Ingrese el valor de c:"
			Leer c
			Escribir "Ingrese el valor de d:"
			Leer d
			Escribir "Ingrese el valor de e:"
			Leer e
			Escribir "Ingrese el valor de f:"
			Leer f
			
			si (a * e - b * d) <> 0 entonces
				X = (c * e - b * f) / (a * e - b * d)
				Y1 = (a * f - c * d) / (a * e - b * d)
				Escribir "El sistema de ecuaciones tiene solución:"
				Escribir "X= ", X
				Escribir "Y= ", Y1
			sino
				Escribir "El sistema de ecuaciones no tiene solución."
			fin si
			
		caso 21:
			Escribir "Ingrese el nombre del empleado:"
			Leer nombre_empleado
			
			Escribir "Ingrese el sueldo del empleado:"
			Leer sueldo
			
			Escribir "Ingrese el tipo de empleado (1-5):"
			Leer tipo_empleado
			
			Si (tipo_empleado = 1) entonces
				incremento = sueldo * 0.05
			Sino 
				si (tipo_empleado = 2) entonces
					incremento = sueldo * 0.07
				Sino 
					si (tipo_empleado = 3) entonces
						incremento = sueldo * 0.09
					Sino 
						si (tipo_empleado = 4) entonces
							incremento = sueldo * 0.12
						Sino 
							si (tipo_empleado = 5) entonces
								incremento = sueldo * 0.15
							SiNo
								Escribir "No escogiste la opcion correcta"
							Finsi
						FinSi
					FinSi
				FinSi
			FinSi
			
			nuevoSueldo = sueldo + incremento
			
			Escribir "Nombre del empleado:", nombre_empleado
			Escribir "Incremento de sueldo:", incremento
			Escribir "Nuevo sueldo:", nuevoSueldo
			
		caso 22:
			Escribir "Ingrese una letra:"
			Leer letra
			
			letra = Minusculas(letra)
			
			Si letra = "a" o letra = "e" o letra = "i" o letra = "o" o letra = "u" Entonces
				Escribir "La letra ingresada es una vocal."
			Sino
				Escribir "La letra ingresada es una consonante."
			Fin Si
			
		caso 23:
			Escribir "Ingrese el tamaño del ángulo:"
			Leer angulo
			
			Escribir "Selecciona que deseas usar:"
			Escribir "1- Radianes"
			Escribir "2- Grados"
			Leer op1
			
			Si (op1 = 1) entonces
				tangente = tan(angulo)
				secante = sen(angulo)
				cotangente = atan(angulo)
				cosecante = cos(angulo)
			Sino 
				si (op1 = 2) entonces
					radianes = angulo * PI / 180
					
					tangente = tan(radianes)
					secante = sen(radianes)
					cotangente = atan(radianes)
					cosecante = cos(radianes)
				SiNo
					Escribir "No seleccionaste la opcion correcta"
				Fin Si
			FinSi
			
			Escribir "Tangente:", tangente
			Escribir "Secante:", secante
			Escribir "Cotangente:", cotangente
			Escribir "Cosecante:", cosecante
			
		caso 24:
			Escribir "Ingrese el primer número:"
			Leer num1
			Escribir "Ingrese el segundo número:"
			Leer num2
			Escribir "Ingrese el tercer número:"
			Leer num3
			Escribir "Ingrese el cuarto número:"
			Leer num4
			
			Si (num1 = num2) o (num1 = num3) o (num1 = num4) o (num2 = num3) o (num2 = num4) o (num3 = num4) entonces
				Escribir "Los números deben ser diferentes."
			Sino
				mayor = num1
				Si num2 > mayor entonces
					mayor = num2
				Fin Si
				Si num3 > mayor entonces
					mayor = num3
				Fin Si
				Si num4 > mayor entonces
					mayor = num4
				Fin Si
				
				Escribir "El mayor número es:", mayor
			Fin Si
			
		caso 25:
			Escribir "Que conversion deseas hacer:"
			Escribir "1- Conversion de pesos"
			Escribir "2- Conversion de yenes"
			Escribir "3- Conversion de pesetas"
			Escribir "4- Conversion de marcos"
			Leer op1
			
			Segun op1 Hacer
				caso 1:
					Escribir "Cuantos pesos compraras"
					Leer pesos
					
					yenes = pesos * 21.8
					pesetas = pesos * 143.92
					marcos = pesos * 7.37
					
					Escribir "El valor en yenes es de ", yenes
					Escribir "El valor en marcos es de ", marcos
					Escribir "El valor en pesetas es de ", pesetas
				caso 2:
					Escribir "Cuantos yenes compraras"
					Leer yenes
					
					pesos = yenes / 21.8
					pesetas = yenes / 143.92
					marcos = yenes / 7.37
					
					Escribir "El valor en pesos es de ", pesos
					Escribir "El valor en marcos es de ", marcos
					Escribir "El valor en pesetas es de ", pesetas
				caso 3:
					Escribir "Cuantos pesetas compraras"
					Leer pesetas
					
					pesos = pesetas / 143.92
					yenes = pesetas / 166.39
					marcos = pesetas / 28.85
					
					Escribir "El valor en pesos es de ", pesos
					Escribir "El valor en marcos es de ", marcos
					Escribir "El valor en yenes es de ", yenes
				caso 4:
					Escribir "Cuantos marcos compraras"
					Leer marcos
					
					pesos = marcos / 7.37
					yenes = marcos / 0.0062
					pesetas = marcos * 28.85
					
					Escribir "El valor en pesos es de ", pesos
					Escribir "El valor en pesetas es de ", pesetas
					Escribir "El valor en yenes es de ", yenes
				De Otro Modo:
					Escribir "No seleccionaste la opcion correcta"
			FinSegun
			
		caso 26:
			Escribir "Que deseas convertir"
			Escribir "1- Centigrados a Fahrenheit"
			Escribir "2- Fahrenheit a Centigrados"
			Leer op1
			
			Segun op1 Hacer
				caso 1:
					Escribir "Ingresa los grados Centigrados"
					Leer C
					
					F = (9/5) * C + 32
					
					Escribir "El total es de ", F, "° F"
				caso 2:
					Escribir "Ingresa los grados Fahrenheit"
					Leer F
					
					C = (F - 32) * 5/9
					
					Escribir "El total es de ", C, "° C"
				De Otro Modo:
					Escribir "No elegiste la opcion correcta"
			FinSegun
		De Otro Modo:
			Escribir "No elegiste la opcion correcta"
	FinSegun
FinAlgoritmo
