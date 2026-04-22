#ifndef RESERVA_H
#define RESERVA_H

#include <string>
#include "Usuario.h"
#include "Libro.h"
using namespace std;

class Reserva{
	private:
		int idReserva;
		Libro libroReservado;
		Usuario usuarioQueReserva;
		string fechaReserva;
		
	public:
		Reserva(int id, Libro &libro, Usuario &usuario, string fecha);
		void mostrarDetallesReserva();
};

#endif
		
