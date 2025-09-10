#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main(){

    double salario, salarionovo, aumento;

    cout << "Digite o salario da pessoa: ";
    cin >> salario;

    if (salario <= 1000.00){
        aumento = salario * 0.20;
    }
    else if (salario <= 3000.00){
        aumento = salario * 0.15;
    }
    else if (salario <= 8000.00){
        aumento = salario * 0.10;
    }
    else if (salario > 8000.00)
        aumento = salario * 0.05;

    salarionovo = salario + aumento;

    cout << fixed << setprecision(2);
    cout << "Novo salario = R$ " << salarionovo << endl;
    cout << "Aumento = R$ " << aumento << endl;
    cout << "Porcentagem = " << (aumento/salario) * 100 << "%" << endl;

    return 0;
    
}