#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std; 

int main(){
    double n1, n2, notafinal;

    cout << "Digite a primeiro nota: ";
    cin >> n1;

    cout << "Digite a segunda nota: ";
    cin >> n2;

    notafinal = (n1 + n2) / 2;
    cout << fixed << setprecision(1) << "Nota final = " << notafinal << endl;
    if (notafinal < 60.0){
        cout << "REPROVADO" << endl;
    }

    return 0;
}