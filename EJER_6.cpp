#include <iostream>
using namespace std;

int main(){

    int num;
    
    cout << "Ingrese un numero => ";
    cin >> num;
    
    int i = 1;
    while (i <= num) {
        int a = 1;
        while (a <= i) {
            cout << "*";
            a++;
        }
        cout << endl;
        i++;
    }

    return 0;
}