#include <iostream>
using namespace std;

int main (){
    string cont; 
    string contverdad = "hola";
    int intentos = 3;
    
    while (intentos > 0){
        cout << "\nIngrese la contrasena:";
        cin >> cont;

        if (cont == contverdad){
            cout << "Bienvenido" << endl;
            return 0;
            
        } else {
            cout << "Acceso denegado" << endl;
            intentos --;
        }

        if (intentos == 0){
            cout << "\nse acabaron los intentos" << endl;
        }
    }
    return 0;
}