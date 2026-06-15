#include <iostream>
#include "Obserwator.h"
#include "CzujnikTemperatury.h"

using namespace std;

int main()
{

    CzujnikTemperatury* czujnik = new CzujnikTemperatury();
    Obserwator* obserwator = new Obserwator(czujnik);

    czujnik->Attach(obserwator);

    char c;
    cout << "Rozpoczynam odczyt. (q aby wyjsc):" << endl;

    while(true){
        czujnik->Powiadom();
        cin >> c;
        if(c == 'q') {
            break;
        }
    }

    delete obserwator;
    delete czujnik;

    return 0;
}
