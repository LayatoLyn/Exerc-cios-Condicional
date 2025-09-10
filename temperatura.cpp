#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main(){
    char escala;
    double tempC, tempF, convertC, convertF;

    cout << "Voce vai digitar a temperatura em qual escala (C/F)? ";
    cin >> escala;

    if (escala == 'C' || escala == 'c') {
        cout << "Digite a temperatura em Celsius: ";
        cin >> tempC;
        convertC = (tempC * 9.0 / 5.0) + 32.0;
        cout << "Temperatura em Fahrenheit: " << convertC << endl;
    } else {
        cout << "Digite a temperatura em Fahrenheit: ";
        cin >> tempF;
        convertF = (tempF - 32.0) * 5.0 / 9.0;
        cout << "Temperatura em Celsius: " << convertF << endl;
    }

    return 0;
}