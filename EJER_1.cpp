#include <iostream>
using namespace std;

int main(){

    int numero;
    cout << "Ingrese el numero=> ";
    cin >> numero;

    while(numero <=1){
        cout << "** Numero ingresado no valido, ingrese un numero mayor a 1 **";
        cin >> numero;
    }

    cout << "Conteo Descendente: ";
    while(numero >= 1){
        cout << numero << endl;
        numero--;
    }

    return 0;
}