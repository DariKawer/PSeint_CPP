Algoritmo modularidad_pe
	
	Escribir "Escoge que parcial deseas"
	Escribir "Primer Parcial"
	Escribir "Segundo Parcial"
	Leer parcial
	
	Segun parcial Hacer
		caso 1:
			Escribir "------------------------------------"
			Escribir "           Primer Parcial           "
			Escribir "------------------------------------"
			Escribir "Escoge que ejercicio deseas del 1 al 19"
			Para a=1 Hasta 19 Hacer
				Escribir "Ejercicio " a
			FinPara
			Leer ejer1
			
			Segun ejer1 hacer					
				caso 1:
					Escribir "Escoge el terreno (1 o 2) para calcular el costo final de este:";
					Escribir "1) Cuadrado";
					Escribir "2) Rectangular";
					Leer terreno;					
					Segun terreno Hacer						
						caso 1:					
							Escribir "Escribe la Longitud en metros";
							Leer L;							
							Escribir "Escribe el costo del metro cuadrado del terreno";
							Leer ccuadrado;							
							area=L^2;
							cfinal = area * ccuadrado;							
							Escribir "El costo del terreno Cuadrado es de $", cfinal, " pesos";
							
						caso 2:			
							Escribir "Escribe la anchura en metros";
							Leer A;
							Escribir "Escribe la Longitud en metros";
							Leer L;							
							Escribir "Escribe el costo del metro cuadrado";
							Leer ccuadrado;							
							area=A*L;							
							cfinal = area * ccuadrado;							
							Escribir "El costo del terreno Rectangular es de $", cfinal, " pesos";							
						De Otro Modo:
							Escribir "No has escogido si Cuadrado (1) o Rectangular (2)";
					Fin Segun
					
				caso 2:
					Escribir "Ingresa la cantidad de horas que desees convertir";
					Leer hrs;
					mins=hrs*60;
					segs=hrs*3600;
					dias=hrs/24;					
					Escribir "La cantidad de dias es de: ", dias, " dias"
					Escribir "La cantidad de minutos es de: ", mins, " minutos";
					Escribir "La cantidad de segundos es de: ", segs, " segundos";
					
				caso 3:
					Escribir "Ingresa el primer nombre del alumn@";
					Leer nombre;					
					Escribir "Ingresa calificación 1";
					Leer c1;					
					Escribir "Ingresa calificación 2";
					Leer c2;					
					Escribir "Ingresa calificación 3";
					Leer c3;					
					Escribir "Ingresa calificación 4";
					Leer c4;						
					cal_final=(c1*0.30)+(c2*0.20)+(c3*0.10)+(c4*0.40)					
					Escribir "El nombre del alumno es: ", nombre;
					Escribir "Tu calificacion final es de: ", cal_final;
					
				caso 4:
					Escribir "Para calcular la distancia agrega el tiempo en segundos";
					Leer tiempo;					
					distancia=300000*tiempo;					
					Escribir "La distancia que recorre en ", tiempo, " segundos es de ", distancia, " km.";
					
				caso 5:
					Escribir "Ingresa el valor de x para calcular el valor de Y";
					Leer x;
					y1=3*(x)^2+7*(x)-15;					
					Escribir "El resultado de Y es de: ", y1;
					
				caso 6:
					Escribir "Ingresa tu temperatura en grados Centigrados";
					Leer grado_centi;
					fahren=9/5*(grado_centi)+32;			
					Escribir "Tu temperatura es de ", fahren, " Fahrenheit";
					
				caso 7:
					Escribir "Introduce la cantidad de numero de pies (feet)";
					Leer ft;
					in=ft*12;
					yd=ft/3;
					cm=in*2.54;
					m=cm/100;
					Escribir "El resultado en yardas es de: ", yd, " yardas (yd)";
					Escribir "El resultado en pulgadas es de: ", in, " pulgadas (in)";
					Escribir "El resultado en centimetros es de: ", cm, " centimetros (cm)";
					Escribir "El resultado en metros es de: ", m, " metros (m)";
					
				caso 8:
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
					
				caso 9:
					Escribir "Introduce el radio de tu circulo para sacar su area";
					Leer radio;					
					area=pi*radio^2;					
					Escribir "El area de tu circulo es de ", area, " cm²";
					
				caso 10:
					Escribir "Introduce la cantidad de dolares a comprar:";
					Leer dolares;
					Escribir "Ingrese el tipo de cambio en pesos (costo de un dólar en pesos):";
					Leer pesos;
					total=dolares*pesos;
					Escribir "La cantidad a pagar en pesos es de ", total, " pesos."
					
				caso 11:
					Escribir "Introduce el valor de x:";
					Leer x;
					Escribir "Introduce el valor de y:";
					Leer y1;					
					Escribir "Introduce el valor de z:";
					Leer z;					
					Escribir "Introduce el valor de w:";
					Leer w;					
					Escribir "Introduce el valor de b:";
					Leer b;					
					f = ((4 * x^2 * y1^2 * Raiz(2 * z * w))^2) / (4 *x^(1/2) / b^(3/4))					
					Escribir "El resultado de F es:", f;
					
				caso 12:
					Escribir "Ingresa el radio de tu esfera";
					Leer radio;					
					volumen = 4 *  pi * (radio)^3 / 3;
					area= 4 * pi * (radio)^2;					
					Escribir "El volumen de tu esfera es ", volumen, " cm³";
					Escribir "El area de tu esfera es ", area " cm²";
					
				caso 13:
					Escribir "Introduce el valor de w";
					Leer w;
					Escribir "Introduce el valor de e";
					Leer e;
					z=1/raiz(2*pi)*e^(-w^2/2);
					Escribir "El resultado de Z es de ", z;
					
				caso 14:
					Escribir "Introduce la cantidad de dolares a comprar:";
					Leer dolares;
					yenes = dolares * 139.13;
					pesetas = dolares * 17.37;
					libras = dolares * 0.80;
					marcos = dolares * 1.82;
					Escribir "Cantidad a pagar en yenes es de ", yenes, " yenes";
					Escribir "Cantidad a pagar en pesetas es de ", pesetas, " pesetas";
					Escribir "Cantidad a pagar en libras esterlinas es de ", libras, " libras esterlinas";
					Escribir "Cantidad a pagar en marcos es de ", marcos, " marcos";
					
				caso 15:
					Escribir "Ingrese el tamaño del ángulo en grados:";
					Leer angulo;
					radianes = angulo * PI / 180;
					seno_hiper = ( Exp(radianes) - Exp(-radianes) ) / 2;
					coseno_hiper = ( Exp(radianes) + Exp(-radianes) ) / 2;
					tangente_hiper = seno_hiper / coseno_hiper;
					secante = 1 / coseno_hiper;
					Escribir "Resultado del Seno hiperbólico: ", seno_hiper;
					Escribir "Resultado del Coseno hiperbólico: ", coseno_hiper;
					Escribir "Resultado del Tangente hiperbólica: ", tangente_hiper;
					Escribir "Resultado del Secante: ", secante;
					
				caso 16:
					Escribir "Ingrese el tamaño del ángulo en grados:";
					Leer angulo;
					radianes = angulo * PI / 180;
					tangente = sen(radianes) / cos(radianes);
					cotangente = cos(radianes) / sen(radianes);
					secante = 1 / cos(radianes);
					cosecante =1 / sen(radianes);
					Escribir "Resultado del tangente: ", tangente;
					Escribir "Resultado del cotangente: ", cotangente;
					Escribir "Resultado del secante: ", secante;
					Escribir "Resultado del cosecante: ", cosecante;
					
				caso 17:
					Escribir "Ingrese el tamaño del ángulo en radianes:";
					Leer radianes;
					tangente = sen(radianes) / cos(radianes);
					cotangente = cos(radianes) / sen(radianes);
					secante = 1 / cos(radianes);
					cosecante =1 / sen(radianes);
					Escribir "Resultado del tangente: ", tangente;
					Escribir "Resultado del cotangente: ", cotangente;
					Escribir "Resultado del secante: ", secante;
					Escribir "Resultado del cosecante: ", cosecante;
					
				caso 18:
					Escribir "Ingrese el tamaño del ángulo en grados:";
					Leer angulo;
					radianes = angulo * PI / 180;
					seno = sen(radianes);
					coseno = cos(radianes);
					arco_tangente = atan(radianes);
					Escribir "Resultado del seno: ", seno;
					Escribir "Resultado del coseno: ", coseno;
					Escribir "Resultado del arco tangente: ", arco_tangente;
					
				caso 19:
					Escribir "Introduce el valor de A";
					Leer A;
					Escribir "introduce el valor de B";
					Leer B;
					Y1 = 3 * (A)^2 * (B)^2 * raiz( 2 * (A) );
					W = raiz( (2^A) * A ) * ( 3 * (A)^2 * (B)^2 * raiz( 2 * (A) ) );
					Z = 12 * (A)^1/2 / B^3/4;
					Escribir "El resultado de Y es de: ", Y1;
					Escribir "El resultado de W es de: ", W;
					Escribir "El resultado de Z es de: ", Z;
			FinSegun
			
		caso 2:
			Escribir "------------------------------------"
			Escribir "          Segundo Parcial           "
			Escribir "------------------------------------"
			Escribir "Que estructura deseas:"
			Escribir "Selectiva"
			Escribir "Repetitiva"
			Leer par2
			
			Segun par2 Hacer
				caso 1:
					Escribir "------------------------------------"
					Escribir "       Estructura Selectiva         "
					Escribir "------------------------------------"
					Escribir "Escoge que ejercicio deseas del 1 al 26"
					Para a=1 Hasta 26 Hacer
						Escribir "Ejercicio " a
					FinPara
					Leer ejerc1
					
					Segun ejerc1 Hacer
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
								calfinal = prom1
							Sino
								calfinal = "NA (No Aprobado)"
							FinSi
							Escribir "Nombre del estudiante:", nombre_estudiante
							Escribir "Calificación final:", calfinal
							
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
								resul = "Aceptado"
							SiNo
								Si (promedio < 8) Entonces
									resul = "Rechazado"
								FinSi
							FinSi
							si (promedio >= 8) y (promedio <= 9)Entonces
								Si (op1 = 1) Entonces
									resul = "Aceptado"
								SiNo
									resul = "Rechazado"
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
					FinSegun
					
				caso 2:
				Repetir
				Escribir "------------------------------------"
				Escribir "       Estructura Repetitiva        "
				Escribir "------------------------------------"
				Escribir "Escoge que ejercicio deseas del 1 al 28"
				Para a=1 Hasta 28 Hacer
					Escribir "Ejercicio " a
				FinPara
				Leer ejerc2

				Segun ejerc2 Hacer
					caso 1:
						Escribir "Ingrese la cantidad de numeros"
						Leer num
						Para i=1 Hasta num Hacer
							Escribir "Ingresa el valor del numero ", i,":"
							Leer N
							Si i=1 Entonces
								nmayor = N
								nmenor = N
							SiNo
								Si n >= nmayor Entonces
									nmayor = N
								Sino
									Si n <= nmenor Entonces
										nmenor = N
									FinSi
								FinSi
							FinSi
						FinPara
						Escribir "El mayor numero de los ", num, " numeros que me diste es ", nmayor
						Escribir "El menor numero de los ", num, " numeros que me diste es ", nmenor
						
					caso 2:
						Escribir "Ingrese la cantidad de numeros:"
						Leer num
						Para i=1 Hasta num Hacer
							Para n=1 Hasta i Hacer
								Escribir Sin Saltar "*"
							FinPara
							Escribir " "
						FinPara
						
					caso 3:
						Escribir "Ingrese la cantidad q desee de numeros a imprimir"
						Leer num
						Para i=1 Hasta num Hacer
							Escribir "Ingrese el número ", i
							Leer N
							Si N < 2 Entonces
								Escribir "El número debe ser mayor o igual a 2"
							Sino
								Si (N mod 2 <> 0) Entonces
									N = N - 1
								FinSi
								acum = 0
								Para j=2 Hasta N con Paso 2 Hacer
									acum = acum + j
								FinPara
							FinSi
							Escribir "La suma de los números pares es: ", acum
						FinPara
						
					caso 4:
						Escribir "Ingrese la cantidad de numero q desee"
						Leer num
						Para i=1 Hasta num Hacer
							Escribir "Ingresa el valor de ", i
							Leer N
							acum = acum + N
							prom = acum / num
							Si i=1 Entonces
								nmayor = N
								nmenor = N
							SiNo
								Si N >= nmayor Entonces
									nmayor = N
								SiNo
									Si N <= nmenor Entonces
										nmenor = N
									FinSi
								FinSi
							FinSi
						FinPara
						Escribir "Total de la suma es: ", acum
						Escribir "El promedio es: ", prom
						Escribir "El mayor numero es: ", nmayor
						Escribir "El menor numero es: ", nmenor
						
					caso 5:
						Escribir "Ingrese la cantidad de numeros q desee imprimir"
						Leer num
						Escribir "----------------------"
						Escribir "| Num  |  Potencia   |"
						Escribir "----------------------"
						Para i=1 Hasta num Hacer
							N=i^i
							Escribir "| ", i, "    |    ", N
						FinPara
						Escribir "----------------------"
						
					caso 6:
						Para N = 1 Hasta 15 Hacer
							Escribir "Ingresa el valor de ", N
							Leer num
							Si (num mod 2 <> 0 ) Entonces
								cuadrado = N ^ 2
								Escribir "El cuadrado de ",N, " es ", cuadrado
							SiNo
								Escribir "No es numero impar"
							FinSi
						FinPara
						
					caso 7:
						Escribir "Ingrese el valor inicial en grados Fahrenheit:"
						Leer vinicial
						Escribir "Ingrese el valor final en grados Fahrenheit:"
						Leer vfinal
						Si (vinicial >= vfinal) Entonces
							Escribir "No se puede hacer esto, ingrese bien los valores"
						SiNo
							Escribir "-------------------------------"
							Escribir "| Fahrenheit  |  Celsius      |"
							Escribir "-------------------------------"
							Para F = vinicial Con Paso 1 Hasta vfinal Hacer
								C = redon((F - 32) * 5/9 * 1000) / 1000
								Escribir "|      ",F,"      | ", C
							FinPara
						FinSi
						
					caso 8:
						Escribir "Ingrese el valor inicial en grados Centigrados:"
						Leer vi
						Escribir "Ingrese el valor final en grados Centigrados:"
						Leer vf
						Si (vi >= vf) Entonces
							Escribir "No se puede hacer esto, ingrese bien los valores"
						SiNo
							Escribir "------------------------------"
							Escribir "|   Celsius   |  Fahrenheit  |"
							Escribir "------------------------------"
							Para C = vi Con Paso 1 Hasta vf Hacer
								F = (C * 9/5) + 32
								Escribir "|      ",C,"      | ", F
							FinPara
						FinSi
						
					caso 9:
						Escribir "----------------------------------------------"
						Escribir "|    X    | Secante  | Cosecante  | Tangente |"
						Escribir "----------------------------------------------"
						vinicial = -1
						Para x = vinicial Con Paso 0.1 Hasta 1 Hacer
							sec = redon(1 / cos(x) * 1000) / 1000
							cosec = redon(1 / sen(x) * 1000) / 1000
							tang = redon(sen(x) / cos(x) * 1000) / 1000
							Escribir "|  ", x, "  |   ", sec, "   |   ", cosec, "   |   ", tang
						FinPara
						Escribir "----------------------------------------------"
						
					caso 10:
						vinicial = -1
						Para b <- 1 Hasta 7 Hacer
							Para c <- 7 Con Paso vinicial Hasta 1 Hacer
								a <- b - c
								res = b^2 - 4*a*c
								Si res > 0 Entonces
									Escribir "Para a =", a, ", b =", b, ", c =", c, ": Raíces reales"
									Escribir "----------------------------------------------------"
								Sino
									Si res = 0 Entonces
										Escribir "Para a =", a, ", b =", b, ", c =", c, ": Raíz única"
										Escribir "----------------------------------------------------"
									Sino
										Escribir "Para a =", a, ", b =", b, ", c =", c, ": Raíces complejas"
										Escribir "----------------------------------------------------"
									FinSi
								FinSi
							FinPara
						FinPara
						
					caso 11:
						Dimension pesoa[30]
						Dimension edada[30]
						Dimension prompesoa[30]
						Dimension promedada[30]
						prompeso = 0
						promedad = 0
						genpeso = 0
						genedad = 0
						Para i=1 Hasta 10 Hacer
							Escribir "Equipo ",i
							Para j=1 Hasta 30 Hacer
								Escribir "Ingrese el nombre del jugador ",j
								Leer nombre
								Escribir "Ingrese el peso del jugador ",j
								Leer peso
								pesoa[i] = peso
								Escribir "Ingrese la edad del jugador ",j
								Leer edad
								edada[i] = edad
							FinPara
							prompesoa[i] = prompeso + pesoa[i] / 30
							promedada[i] = promedad + edada[i] / 30
							genpeso = genpeso + redon(prompesoa[i] / 10)
							genedad = genedad + redon(promedada[i] / 10)
						FinPara
						Escribir "-------------------------------------------------------"
						Escribir "|               REPORTE DE ESCUELAS"
						Escribir "-------------------------------------------------------"
						Escribir "|    Equipo    |    Promedio edad    |    Promedio peso "
						Para i=1 Hasta 10 Hacer
							Imprimir "|       ",i,"       |           ",promedada[i],"           |           ",prompesoa[i]
						FinPara
						Escribir "------------------------------------------------------"
						Imprimir "Total ", i-1, " escuelas"
						Escribir "Promedio general peso: ", redon(genpeso / 10)
						Escribir "Promedio general edad: ", redon(genedad / 10)
						
					caso 12:
						Escribir "Ingrese el saldo a amortizar"
						Leer saldo
						Escribir "Ingrese la tasa de interes anual"
						Leer interesa
						Escribir "Ingrese el numero de meses que se tienen plazo:"
						Leer meses
						interesm =  interesa / 12
						pagom = saldo / meses
						Escribir "-------------------------------------------------------------"
						Escribir "| MES | SALDO INSOLUTO | CUOTA FIJA | INTERES | MENSUALIDAD |"
						Escribir "-------------------------------------------------------------"
						Para x=1 Hasta meses Hacer
							cuotafija = redon(saldo / meses)
							saldoin = redon((saldoin + cuotafija))
							interes = redon ( (interesm / saldoin) * 10000) / 10000
							mes = redon (cuotafija + interes)
							acum = redon ( (acum + saldoin) * 100) / 100
							acum1 = acum1 + cuotafija
							acum2 = acum2 + interes
							acum3 = acum3 + mes
							Escribir "|  ", x, "  |      ", saldoin, "      |     ", cuotafija, "     | ", interes, " |    ", mes
						FinPara
						Escribir "-------------------------------------------------------------"
						Escribir "| Total|      ", acum,"      |    ",acum1,"    | ",acum2," |     ",acum3, "     |"
						Escribir "-------------------------------------------------------------"
						Escribir "Saldo: ", saldo
						Escribir "Interes anual: ", interesa
						Escribir "Numeros de meses: ", meses
						
					caso 13:
						cantidadmeses = 10 * 12
						capital = 0
						interes = 0
						Para mes = 1 Hasta cantidadmeses Hacer
							capital = capital + 1000
							interes = capital * 0.03
							capital = redon( capital + interes * 1000 / 1000)
						FinPara
						Escribir "Cantidad ahorrada: ", capital
						
					caso 14:
						cantidadmeses = 15 * 12
						capital = 15000
						interes = 0
						Para mes = 1 Hasta cantidadmeses Hacer
							interes = capital * 0.037
							capital = redon( capital + interes * 1000 / 1000)
						FinPara
						Escribir "Cantidad ahorrada: ", capital
						
					caso 15:
						tinicial = 27.00
						tincremento = 0.04
						acum = 0
						Para año = 2002 Hasta 2020 Hacer
							rentam = tinicial
							Para mes = 1 Hasta 12 Hacer
								
								acum = acum + ( rentam * tincremento)
							FinPara
							Escribir "La renta mensual en abril del año ",año," es: ",acum
						FinPara
						
					caso 16:
						acum = 0
						Escribir "Ingrese el numero de estudiantes actual"
						Leer poblaciona
						poblacione = poblaciona
						Escribir "Ingrese porcentaje de crecimiento anual que se espera tener"
						Leer porcentajec
						Escribir "Ingrese año actual"
						Leer añoa
						Escribir "Ingrese hasta que año desee ver el incremento"
						Leer añod
						Para año = añoa Hasta añod Hacer
							acum = acum + poblaciona + ( poblacione * ( porcentajec / 100))
							Escribir "Poblacion estimada para el año ", año,": ", acum
						FinPara
						
					caso 17:
						Escribir "Ingrese un numero mayor que cero:"
						Leer N
						Si N <= 0 entonces
							Escribir "El numero ser mayor que cero"
						Sino
							Escribir "Los ", N," primeros numeros de la secuencia son: "
							a = 0
							b = 1
							Escribir a
							Si N > 1 entonces
								Escribir b
							FinSi
						FinSi
						Para i = 3 hasta N hacer
							c = a + b
							Escribir c
							a = b
							b = c
						FinPara
						
					caso 18:
						Escribir "Ingrese el valor de N en metros:"
						Leer N
						Escribir "-----------------------------------------"
						Escribir "| Metros | Yardas | Pulgadas |   Pies   |"
						Escribir "-----------------------------------------"
						Para m = 1 Hasta N Hacer
							yar = redon(m * 1.094)
							pul = redon(m * 39.37)
							pie = redon(m * 3.281)
							Escribir "|   ",m, "    |   ", yar, "    |    ", pul, "    |    ", pie
						Fin Para
						Escribir "-----------------------------------------"
						
					caso 19:
						Escribir "-----------------------------------------"
						Escribir "| Metros | Yardas | Pulgadas |   Pies   |"
						Escribir "-----------------------------------------"
						Para m = 100 Hasta 200 Hacer
							yar = redon(m * 1.094)
							pul = redon(m * 39.37)
							pie = redon(m * 3.281)
							Escribir "|    ",m, "   |  ", yar, "  |   ", pul, "   |    ", pie
						Fin Para
						Escribir "-----------------------------------------"
						
					caso 20:
						Escribir "Que conversion deseas usar"
						Escribir "A pies"
						Escribir "A pulgadas"
						Escribir "A yardas"
						Leer op
						Segun op Hacer
							caso 1:
								Escribir "Ingrese el valor de N en metros:"
								Leer N
								Escribir "-----------------------------------------"
								Escribir "| Pies | Yardas | Pulgadas |   Metros   |"
								Escribir "-----------------------------------------"
								Para pie=1 Hasta N Hacer
									yar = redon((pie / 3) * 100) /100
									pul = redon(pie * 12)
									m = redon(pie / 3.281)
									Escribir "|    ",pie, "   |  ", yar, "  |   ", pul, "   |    ",m
								Fin Para
								Escribir "-----------------------------------------"
						FinSegun
						
					caso 21:
						Dimension nombres[12]
						Dimension poblaciona[12]
						Dimension poblacione[12]
						acum = 0
						Para i=1 Hasta 12 Hacer
							Escribir "Ingrese el nombre de la escuela"
							Leer nombre
							nombres[i] = nombre
							Escribir "Ingrese su poblacion estudiantil actual"
							Leer poblacionactual
							poblaciona[i] = poblacionactual
							Escribir "Ingrese el porcentaje de crecimiento anual esperado"
							Leer poblacionestimada
							Para j=2023 Hasta 2030 Hacer
								acum = acum + (poblacionactual * (poblacionestimada / 100))
							FinPara
							poblacione[i] = acum + poblacionactual
						FinPara
						Escribir "----------------------------------------------------------------------------"
						Escribir "|               REPORTE DE ESCUELAS"
						Escribir "----------------------------------------------------------------------------"
						Escribir "| Nombre de la escuela | Población Actual (2023) | Población Estimada (2030)"
						Para i=1 Hasta 12 Hacer
							Imprimir "|       ",nombres[i],"       |           ",poblaciona[i],"           |           ",poblacione[i]
						FinPara
						Escribir "----------------------------------------------------------------------------"
						Imprimir "Total ", i-1, " escuelas"
						Para i=1 Hasta 12 Hacer
							Si i=1 Entonces
								nmayor = poblacione[i]
								nmenor = poblacione[i]
							SiNo
								Si poblacione[i] > nmayor Entonces
									nmayor = poblacione[i]
								SiNo
									Si poblacione[i] < nmenor Entonces
										nmenor = poblacione[i]
									FinSi
								FinSi
							FinSi
						FinPara
						Imprimir "La escuela mayor será de: ", nmayor
						Imprimir "La escuela menor serád de: ",nmenor
						
					caso 22:
						Dimension nombres[200]
						Dimension poblaciona[200]
						Dimension poblacione[200]
						acum = 0
						Escribir "Ingrese cuantas escuelas"
						Leer n
						Para i=1 Hasta n Hacer
							Escribir "Ingrese el nombre de la escuela"
							Leer nombre
							nombres[i] = nombre
							Escribir "Ingrese su poblacion estudiantil actual"
							Leer poblacionactual
							poblaciona[i] = poblacionactual
							Escribir "Ingrese el porcentaje de crecimiento anual esperado"
							Leer poblacionestimada
							Para j=2023 Hasta 2030 Hacer
								acum = acum + (poblacionactual * (poblacionestimada / 100))
							FinPara
							poblacione[i] = acum + poblacionactual
						FinPara
						Escribir "----------------------------------------------------------------------------"
						Escribir "|               REPORTE DE ESCUELAS"
						Escribir "----------------------------------------------------------------------------"
						Escribir "| Nombre de la escuela | Población Actual (2023) | Población Estimada (2030)"						
						Para i=1 Hasta n Hacer
							Imprimir "|       ",nombres[i],"       |           ",poblaciona[i],"           |           ",poblacione[i]
						FinPara
						Escribir "----------------------------------------------------------------------------"
						Imprimir "Total ", i-1, " escuelas"
						Para i=1 Hasta n Hacer
							Si i=1 Entonces
								nmayor = poblacione[i]
								nmenor = poblacione[i]
							SiNo
								Si poblacione[i] > nmayor Entonces
									nmayor = poblacione[i]
								SiNo
									Si poblacione[i] < nmenor Entonces
										nmenor = poblacione[i]
									FinSi
								FinSi
							FinSi
						FinPara
						Imprimir "La escuela mayor será de: ", nmayor
						Imprimir "La escuela menor serád de: ",nmenor
						
					caso 23:
						Dimension cantidadunidades[7]
						Dimension costoprodu[7]
						Dimension costomateriales[7]
						Dimension  costouni[7]
						totalunid = 0
						totalprod = 0
						totalmat = 0
						totalunit = 0
						costoprom = 0
						Para i=1 Hasta 7 Hacer
							Escribir "Cantidad de unidades producidas el dia ", i
							Leer cantidaduni
							cantidadunidades[i] = cantidaduni
							Escribir "Costo de operacion por la produccion del dia, ", i
							Leer costoop
							costoprodu[i] = costoop
							Escribir "Costo de materiales utilizados, el dia ", i
							Leer costoma
							costomateriales[i] = costoma
							costouni[i] = redon(costoprodu[i] + costomateriales[i] / cantidadunidades[i])
							totalunid = totalunid + cantidadunidades[i]
							totalprod = redon(totalprod + costoprodu[i])
							totalmat = redon(totalmat + costomateriales[i])
							totalunit = redon(totalunit + costouni[i])
							costoprom = redon(costoprom + costouni[i] / 7)
						FinPara
						Escribir "----------------------------------------------------------------"
						Escribir "|                     COSTOS DE PRODUCCION                     |"
						Escribir "----------------------------------------------------------------"
						Escribir "| DIA | UDS. PRODS. | COSTO PROD. | COSTO MAT. | COSTO UNITARIO"						
						Para i=1 Hasta 7 Hacer
							Imprimir "|  ",i, "  |   ", cantidadunidades[i],"   |     ",costoprodu[i],"     |     ", costomateriales[i],"     |     ",costouni[i]
						FinPara
						Escribir "----------------------------------------------------------------"
						Escribir "| Total | ",totalunid, " | ",totalprod, " | ",totalmat, " | ",totalunit
						Escribir "----------------------------------------------------------------"
						Imprimir "COSTO UNITARIO PROMEDIO: ", costoprom
						
					caso 24:
						Dimension cantidadunidades[7]
						Dimension costoprodu[7]
						Dimension costomateriales[7]
						Dimension  costouni[7]
						totalunid = 0
						totalprod = 0
						totalmat = 0
						totalunit = 0
						costoprom = 0
						Para i=1 Hasta 7 Hacer
							Escribir "Cantidad de unidades producidas el dia ", i
							Leer cantidaduni
							cantidadunidades[i] = cantidaduni
							Escribir "Costo de operacion por la produccion del dia, ", i
							Leer costoop
							costoprodu[i] = costoop
							Escribir "Costo de materiales utilizados, el dia ", i
							Leer costoma
							costomateriales[i] = costoma
							costouni[i] = redon(costoprodu[i] + costomateriales[i] / cantidadunidades[i])
							totalunid = totalunid + cantidadunidades[i]
							totalprod = redon(totalprod + costoprodu[i])
							totalmat = redon(totalmat + costomateriales[i])
							totalunit = redon(totalunit + costouni[i])
							costoprom = redon(costoprom + costouni[i] / 7)
						FinPara
						Escribir "--------------------------------------------------------------------"
						Escribir "|                      COSTOS DE PRODUCCION                        |"
						Escribir "--------------------------------------------------------------------"
						Escribir "| PLANTA | UDS. PRODS. | COSTO PROD. | COSTO MAT. | COSTO UNI. PROM."	
						Para i=1 Hasta 7 Hacer
							Imprimir "|  ",i, "  |   ", cantidadunidades[i],"   |     ",costoprodu[i],"     |     ", costomateriales[i],"     |     ",costouni[i]
						FinPara
						Escribir "----------------------------------------------------------------"
						Escribir "| Total | ",totalunid, " | ",totalprod, " | ",totalmat, " | ",totalunit
						Escribir "----------------------------------------------------------------"
						Imprimir "COSTO UNITARIO PROMEDIO: ", costoprom
						
					caso 25:
						Dimension cantidadproducidas[7]
						Dimension cantidadefectuosos[7]
						Dimensionar planta[5]
						planta[1] = "Hermosillo"
						planta[2] = "Guamuchil"
						planta[3] = "Tijuana"
						planta[4] = "Culiacan"
						planta[5] = "Mexico"
						Para i=1 Hasta 5 Hacer
							Escribir "---------------------------------------------"
							Escribir planta[i]
							Escribir "---------------------------------------------"
							Para j=1 Hasta 7 Hacer
								Escribir "Ingrese la cantidad producida, el dia ", j
								Leer cantidadprod
								cantidadproducidas[i] = cantidadproducidas[i] + cantidadprod
								Escribir "Ingrese la cantidad de defectuosas, el dia ", j
								Leer cantidadefec
								cantidadefectuosos[i] = cantidadefectuosos[i] + cantidadefec
								totalprod = totalprod + cantidadproducidas[i]
								totaldefec = totaldefec + cantidadefectuosos[i]
							FinPara
						FinPara
						Escribir "----------------------------------------------------------------"
						Escribir "|               REPORTE DE CONTROL DE CALIDAD                  |"
						Escribir "----------------------------------------------------------------"
						Escribir "|    PLANTA   | UDS. PRODS. | UDS. DEFEC. | % DEFECTUOSAS |"
						Para i=1 Hasta 5 Hacer
							porcentaje = redon(cantidadproducidas[i] / cantidadefectuosos[i])
							Escribir "| ", planta[i], " | ", cantidadproducidas[i], " | ", cantidadefectuosos[i], " | ", porcentaje
							totalpor = totalpor + porcentaje
						FinPara
						Escribir "----------------------------------------------------------------"
						Escribir "| TOTAL | ",totalprod, " | ", totaldefec, " | ", totalpor
						Escribir "----------------------------------------------------------------"
						Escribir "PORCENTAJE TOTAL DE DEFECTUOSAS: ", totalpor / 5
						
					caso 26:
						Dimension cantidad[9]
						total = 0
						maximo = 0
						Para i=1 Hasta 9 Hacer
							Escribir "Ingrese la cantidad de fallas ocurridas en los 30 dias del mes"
							Leer cantidad[i]
							total = total + cantidad[i]
							Si cantidad[i] > maximo Entonces
								maximo = cantidad[i]
							FinSi
						FinPara
						Escribir "-------------------------------------------"
						Escribir "|        REPORTE MENSUAL DE FALLAS        |"
						Escribir "-------------------------------------------"
						Escribir "TOTAL DE FALLAS OCURRIDAS: ", total
						Escribir " "
						Para i=1 Hasta 9 Hacer
							Escribir "TOTAL FALLAS TIPO ", i,": ", cantidad[i]
						FinPara
						Escribir " "
						Escribir "TIPO DE FALLA QUE MAS OCURRIO: ", maximo
						
					caso 27:
						totalintm = 0
						totalc = 0
						totalsaldo = 0
						Para i=1 Hasta 5 Hacer
							Escribir "-----------------------------------"
							Escribir "Inversion ", i
							Escribir "-----------------------------------"
							Escribir "Ingresa la capital"
							Leer capital
							Escribir "Ingrese la tasa de interes anual"
							Leer tasainta
							Escribir "Numero de plazo en meses"
							Leer plazomeses
							Escribir "-----------------------------------"
							Escribir "| Mes | Capital | Interes | Saldo |"
							Escribir "-----------------------------------"
							Para j=1 Hasta plazomeses Hacer
								//tasaintm = (capital * tasainta ) / 100
								//totalinv = totalinv + tasaintm
								//totalint = totalint + tasaintm
								totalc = totalc + capital
								intm = (capital * tasainta) / 12
								totalintm = redon(totalintm + intm)
								saldo = capital + intm
								totalsaldo = redon(totalsaldo + saldo)
								Escribir "|  ", j, "  |  ", totalc, "  |   ", totalintm, "   | ", totalsaldo
								//Escribir j, " | ", totalinv, " | ", tasaintm, " | ", totalint
								totalg = totalg + totalintm
								totalginv = totalginv + capital
								totalgint = totalgint + totalintm
							FinPara
							Escribir "-----------------------------------"
						FinPara
						Escribir "Total interes ganado: ", totalg
						Escribir "Total general invertido: ", totalginv
						Escribir "Total general interes ganado: ", totalgint
						
					caso 28:
						Escribir "Ingrese el número de trabajadores:"
						Leer trabaj
						totalUnidadesF=0
						unidadesFMx=-1
						unidadesFMn=999999
						Para i <- 1 Hasta trabaj Hacer
							Escribir "Ingrese el número de unidades fabricadas por el trabajador ", i, ":"
							Leer unidadesF
							totalUnidadesF=totalUnidadesF + unidadesF
							Si unidadesF > unidadesFMx Entonces
								unidadesFMx=unidadesF
								trabajadorMasP=i
							FinSi
							Si unidadesF < unidadesFMn Entonces
								unidadesFMn=unidadesF
								trabajadorMenosP=i
							FinSi
						FinPara
						Escribir "Trabajador más productivo:", trabajadorMasP
						Escribir "Total de unidades fabricadas:", unidadesFMx
						Escribir "Trabajador menos productivo:", trabajadorMenosP
						Escribir "Total de unidades fabricadas:", unidadesFMn
				FinSegun
				Escribir "-----------------------------------"
				Escribir "Presione enter para reiniciar"
				Escribir "-----------------------------------"
				Esperar Tecla
				Limpiar Pantalla
			Hasta Que ejerc2=29
			
			FinSegun
	FinSegun
FinAlgoritmo