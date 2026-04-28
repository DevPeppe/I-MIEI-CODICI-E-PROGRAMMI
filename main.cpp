#include <iostream>
using namespace std;

int main(){
    float temperatura;
    int risposta;
    int valore = 1;

    cout << "Scrivi 1 se vuoi convertire da celsius a kelvin" << endl;
    cout << "Scrivi 2 se vuoi convertire da kelvin a celsius" << endl;
    cin >> risposta;

    cout << "Scrivi la temperatura attuale:" << endl;
    cin >> temperatura;

    float celsius_kelvin = (temperatura + 273.15);
    float kelvin_celsius = (temperatura - 273.15);

    if (risposta == valore){
        cout << celsius_kelvin<<endl;;
    }
    else{
        cout << kelvin_celsius<<endl;
    }

    system("pause");

    return 0;
}