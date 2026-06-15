#include <iostream>

using namespace std;

#include "FabrykaAut.h"
#include "FabrykaAutOsobowych.h"
#include "FabrykaAutDostawczych.h"
#include "FabrykaAutCiezarowych.h"

void produkcja(FabrykaAut* fabryka){
    cout << "Rozpoczynam produkcje. \n\n";

    fabryka->Spalinowe();
    fabryka->Hybrydowe();
    fabryka->Elektryczne();
}

int main()
{
    FabrykaAut* fabryka = new FabrykaAutOsobowych;
    //FabrykaAut* fabryka = new FabrykaAutDostawczych;
    //FabrykaAut* fabryka = new FabrykaAutCiezarowych;

    produkcja(fabryka);

    return 0;
}
