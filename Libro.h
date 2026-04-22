#ifndef LIBRO_H
#define LIBRO_H
#include <string>

using namespace std;

class Libro{
		private:
			//Atributo
		int codigo;
		string titulo;
		string autor;
		int anipublicacion;
		bool disponible; 
		
		public:
			// metodos y funciones 
			Libro(int Codigo,string Titulo,string Autor, int Anio, bool Disponible);
			
			int Getcodigo();
			string Gettitulo();
		    bool estaDisponible();
			
			void marcarComoReservado();
			void marcarComoDisponible ();
			void mostrarInformacion();
};
#endif	
