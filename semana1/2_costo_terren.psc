Algoritmo costo_de_un_terreno
	
	Definir A, L, area, costo_cuadrado, costo_final, terreno Como Real;
	
	//terreno cuadrado o rectangular	
	Escribir "Escoge el terreno (1 o 2) para calcular el costo final de este:";
	Escribir "1) Cuadrado";
	Escribir "2) Rectangular";
	Leer terreno;
	
	Segun terreno Hacer
		
		1:
			
			Escribir "Escribe la Longitud en metros";
			Leer L;
			
			Escribir "Escribe el costo del metro cuadrado del terreno";
			Leer costo_cuadrado;
			
			area=L^2;
			
			costo_final = area * costo_cuadrado;
			
			Escribir "El costo del terreno Cuadrado es de $", costo_final, " pesos";
			
		2:
			
			Escribir "Escribe la anchura en metros";
			Leer A;
			
			Escribir "Escribe la Longitud en metros";
			Leer L;
			
			Escribir "Escribe el costo del metro cuadrado";
			Leer costo_cuadrado;
			
			area=A*L;
			
			costo_final = area * costo_cuadrado;
			
			Escribir "El costo del terreno Rectangular es de $", costo_final, " pesos";
			
		De Otro Modo:
			Escribir "No has escogido si Cuadrado (1) o Rectangular (2)";
			
	Fin Segun
	
FinAlgoritmo
