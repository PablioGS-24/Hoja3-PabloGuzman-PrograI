#include <iostream>
#include <string>
using namespace std;

int main(){

    string contraseña;
    cout << "Ingrese la contrasena => ";
    cin >> contraseña;

    while(contraseña != "1234"){
        cout << "Constrasena Incorrecta" << "\n Intente de nuevo" 
        << "\nIngrese la contrasena => ";
        cin >> contraseña;
    }

    cout << "Contrasena Correcta" << "\n Bienvenido";

    return 0;
}