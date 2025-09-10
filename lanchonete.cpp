#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main(){
    float preco, total, codigo1, codigo2, codigo3, codigo4, codigo5;
    int codigo, quant;

    codigo1 = 5,00;
    codigo2 = 3,50;
    codigo3 = 4,80;
    codigo4 = 8,90;
    codigo5 = 7,32;

    cout << "Codigo do produto comprado: ";
    cin >> codigo;

    if (codigo = 1)
    codigo = codigo1;
    else if (codigo = 2)
    codigo = codigo2;
    else if (codigo = 3)
    codigo = codigo3;
    else if (codigo = 4)
    codigo = codigo4;
    else if (codigo = 5)
    codigo = codigo5;

    cout << "Quantidade Comprada: ";
    cin >> quant;

    total = codigo * quant;

    cout << fixed << setprecision(1);
    cout << "Valor a pagar: R$ " << total << endl;

    return 0;
}