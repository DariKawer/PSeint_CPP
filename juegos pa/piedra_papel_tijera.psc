Algoritmo piedra_papel_tijera
	
	Definir opc Como entero;
	Definir resultado, op, opcc Como Caracter;
	
	Repetir
	Escribir "Juego de piedra papel o tijeras contra mi";
	Escribir "Escribe el nombre de lo que escogiste";
	Escribir "piedra";
	Escribir "papel";
	Escribir "tijeras";
	Leer op;
	
	opc = Aleatorio(1,3)
	
	Si op="piedra" Entonces
		Si opc=1 Entonces
			resultado="Empate";
			opcc="piedra";
		SiNo
			Si opc=2 Entonces
				resultado="Gano yo";
				opcc="papel";
			SiNo
				resultado="Ganas tú";
				opcc="tijeras";
			FinSi
		FinSi
	SiNo
		Si op="papel" Entonces
			Si opc=1 Entonces
				resultado="Ganas tú";
				opcc="piedra";
			SiNo
				Si opc=2 Entonces
					resultado="Empate";
					opcc="papel";
				SiNo
					resultado="Gano yo";
					opcc="tijeras";
				FinSi
			FinSi
		SiNo
			Si op="tijeras" Entonces
				Si opc=1 Entonces
					resultado="Gano yo";
					opcc="piedra";
					
				SiNo
					Si opc=2 Entonces
						resultado="Ganas tú";
						opcc="papel";
					SiNo
						resultado="Empate";
						opcc="tijeras";
					FinSi
				FinSi
			FinSi
		FinSi
	FinSi
	
	Escribir "----------------------------"
	Escribir "Tú elección: ", op;
	Escribir "Mi elección: ", opcc;
	Escribir "Resultado: ", resultado;
	Escribir "----------------------------"
	Escribir "Presione enter para reiniciar"
	Escribir "----------------------------"
	Esperar Tecla
Hasta Que op=""
FinAlgoritmo
