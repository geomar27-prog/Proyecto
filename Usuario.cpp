#include "Usuario.h"
#include <iostream>

using namespace std;



Usuario::Usuario(int id, string nombre){
	this->idUsuario =id;
	this->nombreUsuario =nombre;	
}
void Usuario::SetidUsuario(int id){
	idUsuario=id;	
}
void Usuario::SetnombreUsuario(string nombre){
	nombreUsuario =nombre;
}

int Usuario::GetidUsuario(){
	return idUsuario;
}	

string Usuario::GetnombreUsuario(){
	return nombreUsuario;
}
void Usuario::mostrarInformacion(){
	cout << "ID: " <<idUsuario
		<< "\nNombre: " <<nombreUsuario << endl;
}
