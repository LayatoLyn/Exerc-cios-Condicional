#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main(){
    int quant;
    double preco, pago, troco;

    cout << "Digite o preco do produto: ";
    cin >> preco; 

    cout << "Digite a quantidade comprada: ";
    cin >> quant;

    cout << "Dinheiro recebido: ";
    cin >> pago;
    troco = pago - (preco * quant);

    cout << "TROCO = " << troco << endl;

    return 0;
}
