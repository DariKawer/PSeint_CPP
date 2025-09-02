Algoritmo ejercicio10
	
	Definir an1tri1, an2tri1, an3tri1, lad1tri1, lad2tri1, lad3tri1 Como Real
	Definir an1tri2, an2tri2, an3tri2, lad1tri2, lad2tri2, lad3tri2 Como Real
	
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
FinAlgoritmo
