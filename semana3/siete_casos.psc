Algoritmo siete_casos
	
	Definir n1, n2, n3, n4, n5, n6, n7, n8, n9, n10, nmayor, c1, c2, c3, c4, c5, prom, m, a, f Como Real;
	Definir op, op1, mes Como Entero;
	Definir nombre_alumno, letra Como Caracter;
	
	Escribir "Escoge la opcion que deseas usar:";
	Escribir "1- Comparacion entre 3 numeros";
	Escribir "2- Comparacion entre 6 numeros";
	Escribir "3- Determinar pares e impares";
	Escribir "4- Determinar el mes";
	Escribir "5- Determinar si el alumno esta aprobado/reprobado";
	Escribir "6- Calcular la fuerza, masa o aceleracion";
	Escribir "7- Determinar si una letra es vocal o consonante";
	Leer op;
	
	Segun op hacer
		caso 1:
			Escribir "Ingresa tu numero 1";
			Leer n1;
			
			Escribir "Ingresa tu numero 2";
			Leer n2;
			
			Escribir "Ingresa tu numero 3";
			Leer n3;
			
			Si (n1>n2) y (n1>n3) Entonces
				nmayor = n1;
			Sino 
				Si (n2>n1) y (n2>n3) Entonces
					nmayor = n2;
				Sino
					nmayor = n3;
				FinSi
			FinSi
			
			Escribir "El numero mayor es:", nmayor;
			
		caso 2:
			Escribir "Ingresa tu numero 1";
			Leer n1;
			
			Escribir "Ingresa tu numero 2";
			Leer n2;
			
			Escribir "Ingresa tu numero 3";
			Leer n3;
			Escribir "Ingresa tu numero 4";
			Leer n4;
			
			Escribir "Ingresa tu numero 5";
			Leer n5;
			
			Escribir "Ingresa tu numero 6";
			Leer n6;
			
			Si (n1>n2) y (n1>n3) y (n1>n4) y (n1>n5) y (n1>n6) Entonces
				nmayor = n1;
			Sino
				Si (n2>n1) y (n2>n3) y (n2>n4) y (n2>n5) y (n2>n6) Entonces
					nmayor = n2;
				Sino
					Si(n3>n1) y (n3>n2) y (n3>n4) y (n3>n5) y (n3>n6) Entonces
						nmayor = n3;
					SiNo						
						Si (n4>n1) y (n4>n2) y (n4>n3) y (n4>numero5) y (n4>n6) Entonces
							nmayor = n4;
						SiNo							
							Si (n5>n1) y (n5>n2) y (n5>n3) y (n5>n4) y (n5>n6) Entonces
								nmayor = n5;
							SiNo								
								nmayor = n6;
							FinSi
						FinSi
					FinSi			
				FinSi
			FinSi
			
			Escribir "El numero mayor es:", nmayor;
			
		caso 3:
			Escribir "Ingresa tu numero 1";
			Leer n1;
			
			Si (n1 mod 2 == 0) Entonces
				Escribir "El numero ", n1, " es par.";
			SiNo
				Escribir "El numero ", n1, " es impar.";
			FinSi
			
			Escribir "Ingresa tu numero 2";
			Leer n2;
			
			Si (n2 mod 2 == 0) Entonces
				Escribir "El numero ", n2, " es par.";
			SiNo
				Escribir "El numero ", n2, " es impar.";
			FinSi
			
			Escribir "Ingresa tu numero 3";
			Leer n3;
			
			Si (n3 mod 2 == 0) Entonces
				Escribir "El numero ", n3, " es par.";
			SiNo
				Escribir "El numero ", n3, " es impar.";
			FinSi
			
			Escribir "Ingresa tu numero 4";
			Leer n4;
			
			Si (n4 mod 2 == 0) Entonces
				Escribir "El numero ", n4, " es par.";
			SiNo
				Escribir "El numero ", n4, " es impar.";
			FinSi
			
			Escribir "Ingresa tu numero 5";
			Leer n5;
			
			Si (n5 mod 2 == 0) Entonces
				Escribir "El numero ", n5, " es par.";
			SiNo
				Escribir "El numero ", n5, " es impar.";
			FinSi
			
			Escribir "Ingresa tu numero 6";
			Leer n6;
			
			Si (n6 mod 2 == 0) Entonces
				Escribir "El numero ", n6, " es par.";
			SiNo
				Escribir "El numero ", n6, " es impar.";
			FinSi
			
			Escribir "Ingresa tu numero 7";
			Leer n7;
			
			Si (n7 mod 2 == 0) Entonces
				Escribir "El numero ", n7, " es par.";
			SiNo
				Escribir "El numero ", n7, " es impar.";
			FinSi
			
			Escribir "Ingresa tu numero 8";
			Leer n8;
			
			Si (n8 mod 2 == 0) Entonces
				Escribir "El numero ", n8, " es par.";
			SiNo
				Escribir "El numero ", n8, " es impar.";
			FinSi
			
			Escribir "Ingresa tu numero 9";
			Leer n9;
			
			Si (n9 mod 2 == 0) Entonces
				Escribir "El numero ", n9, " es par.";
			SiNo
				Escribir "El numero ", n9, " es impar.";
			FinSi
			
			Escribir "Ingresa tu numero 10";
			Leer n10;
			
			Si (n10 mod 2 == 0) Entonces
				Escribir "El numero ", n10, " es par.";
			SiNo
				Escribir "El numero ", n10, " es impar.";
			FinSi
			
		caso 4:
			Escribir "Ingrese el numero del mes";
			Leer mes;
			
			si (mes==1) Entonces
				Escribir "El mes es enero";
			SiNo 
				si (mes==2) Entonces
					Escribir "El mes es febrero";
				SiNo 
					si (mes==3) Entonces
						Escribir "El mes es marzo";
					SiNo 
						si (mes==4) Entonces
							Escribir "El mes es abril";
						SiNo 
							si (mes==5) Entonces
								Escribir "El mes es mayo";
							SiNo 
								si (mes==6) Entonces
									Escribir "El mes es junio";
								SiNo 
									si (mes==7) Entonces
										Escribir "El mes es julio";
									SiNo 
										si (mes==8) Entonces
											Escribir "El mes es agosto";
										SiNo 
											si (mes==9) Entonces
												Escribir "El mes es septiembre";
											SiNo 
												si (mes==10) Entonces
													Escribir "El mes es octubre";
												SiNo 
													si (mes==11) Entonces
														Escribir "El mes es noviembre";
													SiNo 
														si (mes==12) Entonces
															Escribir "El mes es diciembre";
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
			
		caso 5:
			Escribir "Introduce el nombre del alumno";
			Leer nombre_alumno;
			
			Escribir "Ingrese la primera calificación";
			Leer c1;
			
			Escribir "Ingrese la segunda calificación";
			Leer c2;
			
			Escribir "Ingrese la tercera calificación";
			Leer c3;
			
			Escribir "Ingrese la cuarta calificación";
			Leer c4;
			
			Escribir "Ingrese quinta calificación";
			Leer c5;
			
			prom=(c1+c2+c3+c4+c5)/5;
			
			si (prom<6) Entonces
				
				Escribir "El alumno ", nombre_alumno, " esta reprobado su promedio es ", prom;
				
			SiNo
				
				Escribir "El alumno ", nombre_alumno, " esta aprobado su promedio es ", prom;
				
			FinSi
			
		caso 6:
			Escribir "Ingresa el numero de la operacion que deseas realizar";
			Escribir "1-Fuerza";
			Escribir "2-Masa";
			Escribir "3-Aceleracion";
			Leer op1;
			
			si (op1==1) Entonces
				Escribir "Ingrese la masa";
				Leer m;
				
				Escribir "Ingrese la aceleración";
				Leer a;
				
				f=m*a;
				
				Escribir "La fuerza es de ", f;
			SiNo
				Si (op1==2) Entonces
					Escribir "Ingresa la fuerza";
					leer f;
					
					Escribir "Ingrese la aceleración";
					leer a;
					
					m=f/a;
					
					Escribir "La masa es de ", m;
				SiNo
					Si (op1==3) Entonces
						Escribir "Ingrese la fuerza";
						Leer f;
						
						Escribir "Ingrese la masa";
						Leer m;
						
						a=f/m;
						
						Escribir "La aceleración es de ", a;
					SiNo
						Escribir "No ingresaste el numero correcto";
					FinSi
				FinSi
			FinSi
			
		caso 7:
			Escribir "Ingrese una letra:";
			Leer letra;
			
			Si (letra = "a") o (letra = "e") o (letra = "i") o (letra = "o") o (letra = "u") Entonces
				Escribir "La letra ingresada es una vocal.";
			Sino
				Escribir "La letra ingresada no es una vocal.";
			Fin Si
			
	FinSegun
	
FinAlgoritmo
