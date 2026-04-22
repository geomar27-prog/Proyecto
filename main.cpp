#include <iostream>
#include "Usuario.h"
#include "Libro.h"
#include "Reserva.h"
using namespace std;

void menu(){

    Libro Libros[2]={
        Libro(7878,"Berserk","Kentaro Miura",1990,true),
        Libro(9090,"Chainsaw man","Tatsuki Fujimoto",2018,true)
    };

    Usuario Usuarios[2]={
        Usuario(2424,"Pedro Suarez"),
        Usuario(3434,"Maria Fernandez")
    };

    int opcion;
    int contadorReservas= 0;
    Reserva* reservas[3];

    do{
        cout << " \n Biblioteca Central  " << endl;
        cout << "1) Mostrar libros "<< endl;
        cout << "2) Mostrar usuarios "<< endl;
        cout << "3) Reservar libro "<< endl;
        cout << "4) Mostrar reservas " << endl;
        cout << "5) Devolucion de libro " << endl;
        cout << "6) Salir" << endl;
        cin >> opcion;

        switch (opcion){

            case 1:
                for(int i=0; i<2;i++){
                    Libros[i].mostrarInformacion();
                }
                break;

            case 2:
                for(int i=0; i<2;i++){
                    Usuarios[i].mostrarInformacion();
                }
                break;

            case 3:{
                int Codigo,id;
                cout << "Ingrese el codigo del libro " << endl;
                cin >> Codigo;
                cout << "Ingrese el Id del usuario " << endl;
                cin >> id;

                int postLibro=-1;
                int postUsuario=-1;

                for(int i=0; i<2;i++){
                    if(Libros[i].Getcodigo()==Codigo){
                        postLibro=i;
                    }
                }

                for(int i=0; i<2;i++){
                    if(Usuarios[i].GetidUsuario()==id){
                        postUsuario=i;
                    }
                }

                if(postLibro==-1 || postUsuario==-1){
                    cout << "Libro o Usuario no encontrado " << endl;
                }
                else if(!Libros[postLibro].estaDisponible()){
                    cout << "Libro ya reservado " << endl;
                }
                else{
                	Libros[postLibro].marcarComoReservado();
                	
                    reservas[contadorReservas]= new Reserva(
                        contadorReservas+1,
                        Libros[postLibro],
                        Usuarios[postUsuario],
                        "22/04/26"
                    );

                 cout << "Reserva exitosa " <<endl;
                 cout << "Libro: " << Libros[postLibro].Gettitulo() << endl;
        		 cout << "Usuario: " << Usuarios[postUsuario].GetnombreUsuario() << endl;
                    contadorReservas++;
                }
                break;
            }

            case 4:
                if (contadorReservas==0){
                	cout << "No se encuentra registros de Reservas"<< endl;
                }
				
				else{
				 for(int i=0; i<contadorReservas; i++){
                   reservas[i]->mostrarDetallesReserva();
            	}
				}
                break;

			case 5:{
    		int codigo;
    		cout << "Ingrese el codigo del libro a devolver: "<< endl;
    		cin >> codigo;

    		int postLibro = -1;

    		for(int i = 0; i < 2; i++){
        	if(Libros[i].Getcodigo() == codigo){
            postLibro = i;
        	}
    		}

    		if(postLibro == -1){
        	cout << " Libro no encontrado\n"<< endl;
    		}
    		else if(Libros[postLibro].estaDisponible()){
        	cout << " El libro ya esta disponible\n"<< endl;
    		}
    		else{
       		
        	Libros[postLibro].marcarComoDisponible();

        	for(int i = 0; i < contadorReservas; i++){
           
            delete reservas[i];

            for(int j = i; j < contadorReservas - 1; j++){
                reservas[j] = reservas[j+1];
            }

            contadorReservas--;
            break;
       		 }

        	cout << "\n Libro devuelto correctamente\n"<< endl;
        	cout << "Libro: " << Libros[postLibro].Gettitulo() << endl;
    		}

   		 break;
}
            case 6:
                cout << "saliendo... " << endl;
                break;

            default:
                cout << "opcion invalida.." << endl;
        }

    }while(opcion!=6);
}

int main() {
    menu();
}





