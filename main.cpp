#include <iostream>
#include "Obserwator.h"
#include "CzujnikTemperatury.h"

using namespace std;



int main()
{
    TMiernikTemperatury* czujnik = new CzujnikTemperatury();
    Obserwator* obserwator = new Obserwator(*czujnik);
    czujnik->Attach(*obserwator);

    char c;
    cout << "Rozpoczynam odczyt" << endl;
    while(1){
        czujnik->Powiadom();
        cin >> c;
    }
    return 0;
}
