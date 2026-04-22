#include "Libro.h"
#include <iostream>

using namespace std;

Libro::Libro(int Codigo,string Titulo,string Autor, int Anio, bool Disponible){
	this-> codigo = Codigo;
	this-> titulo = Titulo;
	this-> autor = Autor;
	this-> anipublicacion = Anio; 
	this-> disponible = Disponible; // por defecto disponible
}

int Libro::Getcodigo(){
	return codigo;
}
string Libro::Gettitulo(){
	return titulo;
}
bool Libro::estaDisponible(){
	return disponible;
}
void Libro::marcarComoReservado(){
	disponible=false;
}
void Libro::marcarComoDisponible(){
	disponible=true;
}
void Libro::mostrarInformacion(){
	 cout << "\nTitulo: " << titulo
         << "\nAutor: " << autor
         << "\nAño: " << anipublicacion
         << "\nCodigo: " << codigo
         << "\nEstado: " << (disponible ? "Disponible" : "Reservado") << endl;
}




		

