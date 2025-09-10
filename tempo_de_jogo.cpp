#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main(){
    int horai, horaf, duracao, dia;

    cout << "Hora inicial: ";
    cin >> horai;

    cout << "Hora final: "; 
    cin >> horaf;

    duracao = ((horai - horaf) * -1);
    if (duracao == 0){
        duracao = 24;
    }

    cout << "O JOGO DUROU " << duracao << " HORA(S)" << endl;

    return 0;

}