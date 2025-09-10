#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main(){
    float glicose;
    string classificacao;

    cout << "Digite a medida de glicose: ";
    cin >> glicose; 

    if (glicose <= 100.0){
        classificacao = "Normal";
    }
    else if (glicose <= 140.0){
        classificacao = "Elevado";
    }
    else{
        classificacao = "Diabetes";
    }

    cout << fixed << setprecision(1);
    cout << "Classificacao: " << classificacao << endl;

    return 0;
}