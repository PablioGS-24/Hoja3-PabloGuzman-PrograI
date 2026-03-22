#include <iostream>
using namespace std;

int main(){

    int opcion;

    do{
        cout << "** MENU DE OPCIONES **" << endl;
        cout << "1. Mostrar numeros del 1 al 5" << endl;
        cout << "2. Mostrar numeros pares del 1 al 10" << endl;
        cout << "3. Salir del programa" << endl;
        cout << "Seleccionar alguna opcion: ";
        cin >> opcion;

        if(opcion == 1){
            int i = 1;
            while (i <= 5) { cout << i << " "; i++; };
            cout << endl;
        }else if(opcion == 2){
            int i = 2;
            while (i <= 10) { cout << i << " "; i += 2; };
            cout << endl;
        }
    } while(opcion != 3);
        cout << "Saliendo del programa...";

    return 0;
}