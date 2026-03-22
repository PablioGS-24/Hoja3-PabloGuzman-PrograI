#include <iostream>
using namespace std;

int main(){

    int numero;
    int suma = 0;

    cout << "Ingrese un numero" << "\n" << "** NOTA ** Si presiona 0 finaliza" << "\n Numero => ";
    cin >> numero;

    while(numero != 0){
        suma += numero;
        cout << "Ingresa otro numero" << "\n Presionando 0, acaba el programa" << "\n Numero=> ";
        cin >> numero;
    }

    cout << "El total acumulado es => " << suma;

    return 0;
}