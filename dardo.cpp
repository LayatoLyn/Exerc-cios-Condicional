#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main(){
    double chance1, chance2, chance3, maiordistancia;

    cout << "Digite a distancia do primeiro dardo: ";
    cin >> chance1;

    cout << "Digite a distancia do segundo dardo: ";
    cin >> chance2;

    cout << "Digite a distancia do terceiro dardo: ";
    cin >> chance3;

    maiordistancia = chance1;
    if (chance2 > chance1 && chance2 > chance3){
        maiordistancia = chance2;
    } else if (chance3 > chance1 && chance3 > chance2){
        maiordistancia = chance3;
    }

    cout << "A maior distancia e: " << maiordistancia << endl;
    return 0;
}