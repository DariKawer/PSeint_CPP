Algoritmo peleitafacil
	
	Definir vida, vidabot, op Como Entero
	
	vida = 100
	vidabot = 100
	
	Mientras vida > 0 y vidabot > 0 Hacer
		Escribir "Tu vida es: ", vida
		Escribir "Mi vida es: ", vidabot
		Escribir "*************************************"
		Escribir "--------------Tu turno--------------"
		Escribir "*************************************"
		Escribir "Seleccione la opcion:"
		Escribir "1- atacar ";
		Escribir "2- bloquear ";
		Escribir "3- ataque especial ";
		Escribir "4- recuperacion ";
		Escribir "5- No hacer nada ";
		Leer op
		
		Segun op Hacer
			caso 1:
				Escribir "*************************************"
				Escribir "Has elegido atacarme"
				
				vidabot = vidabot - Aleatorio(10, 15)
				Escribir "*************************************"
			Caso 2:
				Escribir "*************************************"
				Escribir "Has elegido bloqueo"
				
				vida = vida - Aleatorio(1, 5)
				Escribir "*************************************"
			caso 3:
				Escribir "*************************************"
				Escribir "Has elegido ataque especial"
				
				vidabot = vidabot - Aleatorio(20, 35)
				Escribir "*************************************"
			caso 4:
				Si vida >= 100 Entonces
					Escribir "No puedes curarte"
				SiNo
				Escribir "*************************************"
				Escribir "Has elegido curarte"
				
				vida = vida + Aleatorio(20, 25)
				Escribir "*************************************"
			FinSi
			caso 5:
				Escribir "Te tomas un descansito"
				Escribir "(No afecta y regenera salud)"
				Escribir "*************************************"
			De Otro Modo:
				Escribir "No has elegido opcion asi que has perdido tu oportunidad"
		FinSegun
		
		Si vidabot > 0 Entonces
			Escribir "--------------Mi turno--------------"
			op = Aleatorio(1, 5)
			
			Segun op Hacer
				caso 1:
					Escribir "*************************************"
					Escribir "He elegido atacarte"
					
					vida = vida - Aleatorio(20, 25)
					Escribir "*************************************"
				Caso 2:
					Escribir "*************************************"
					Escribir "He elegido ataque especial"
					
					vida = vida - Aleatorio(20, 35)
					Escribir "*************************************"
				Caso 3:
					Escribir "*************************************"
					Escribir "He elegido bloqueo"
					
					vidabot = vidabot - Aleatorio(1, 5)
					Escribir "*************************************"
				Caso 4:
					Si vidabot >= 100 Entonces
						Escribir "No puedo curarme"
					SiNo
						Escribir "*************************************"
						Escribir "He elegido curarme"
						
						vidabot = vidabot + Aleatorio(30, 35)
						Escribir "*************************************"
					FinSi
				caso 5:
					Escribir "Me tomo un descansito"
					Escribir "(No afecta y regenera salud)"
			FinSegun
		FinSi
		
	FinMientras
	
	Si vida <= 0 Entonces
		Escribir "  ____   ____  ___ ___    ___       ___   __ __    ___  ____   __ "
		Escribir " /    | /    ||   |   |  /  _]     /   \ |  |  |  /  _]|    \ |  |"
		Escribir "|   __||  o  || _   _ | /  [_     |     ||  |  | /  [_ |  D  )|  |"
		Escribir "|  |  ||     ||  \_/  ||    _]    |  O  ||  |  ||    _]|    / |__|"
		Escribir "|  |_ ||  _  ||   |   ||   [_     |     ||  :  ||   [_ |    \  __ "
		Escribir "|     ||  |  ||   |   ||     |    |     | \   / |     ||  .  \|  |"
		Escribir "|___,_||__|__||___|___||_____|     \___/   \_/  |_____||__|\_||__|"
		Escribir "                                                              "
	SiNo
		Escribir "  ____   ____  ____    ____  _____ ______    ___  __ "
		Escribir " /    | /    ||    \  /    |/ ___/|      |  /  _]|  |"
		Escribir "|   __||  o  ||  _  ||  o  (   \_ |      | /  [_ |  |"
		Escribir "|  |  ||     ||  |  ||     |\__  ||_|  |_||    _]|__|"
		Escribir "|  |_ ||  _  ||  |  ||  _  |/  \ |  |  |  |   [_  __ "
		Escribir "|     ||  |  ||  |  ||  |  |\    |  |  |  |     ||  |"
		Escribir "|___,_||__|__||__|__||__|__| \___|  |__|  |_____||__|"
		Escribir "                                                     "
	FinSi
	
FinAlgoritmo	