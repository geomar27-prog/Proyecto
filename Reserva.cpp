#include "Reserva.h"
#include <iostream>

using namespace std;

Reserva::Reserva(int id, Libro &libro, Usuario &usuario, string fecha)
    : idReserva(id),
      libroReservado(libro),
      usuarioQueReserva(usuario),
      fechaReserva(fecha)
{
}
void Reserva::mostrarDetallesReserva(){
	cout << "\n DETALLE DE RESERVA \n";
    cout << "ID Reserva: " << idReserva << endl;
    cout << "Fecha: " << fechaReserva << endl;

    cout << "\n Usuario\n";
    usuarioQueReserva.mostrarInformacion();

    cout << "\n Libro \n";
    libroReservado.mostrarInformacion();
	
}







