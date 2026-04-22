#ifndef USUARIO_H
#define USUARIO_H
#include <string>

using namespace std;

class Usuario{
	//Atributo
	private:
		int idUsuario;
		string nombreUsuario;
	
		// metodos y funciones 
		public:
			Usuario(int id, string nombre);
			
			void SetidUsuario(int id);
			void SetnombreUsuario(string nombre);
			
			int GetidUsuario();
			string GetnombreUsuario();
			
			void mostrarInformacion();
};

#endif
