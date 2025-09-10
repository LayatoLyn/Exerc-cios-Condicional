#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main (){

    int min;
    float valor;
    
    cout << "Digite a quantidade de minutos: ";
    cin >> min;

    valor = 50.0;

    if(min > 100){
        valor = valor + (min - 100) * 2.0;
    }

    cout << fixed << setprecision(2);
    cout << "Valor a pagar: R$ " << valor << endl;

    return 0;}