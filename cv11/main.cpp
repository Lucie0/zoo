#include <iostream>
#include "Hrdina.h"
#include "PrikazVypijVse.h"
#include "PrikazVypijPulku.h"

//navrhovy vzor prikaz - nahrazeni metod
// napriklad nauceni se az casem, az za nejakych podminek

int main() {
    Hrdina* artus = new Hrdina(10);
    Lektvar* uzdraveni = new Lektvar("Uzdravovaci", 2);
    Lektvar* obrana = new Lektvar("Obrana", 1);

    artus->seberLektvar(uzdraveni);
    artus->seberLektvar(obrana);
    artus->vypisLektvary();
    artus->naucSePrikaz(new PrikazVypijVse());
    artus->naucSePrikaz(new PrikazVypijPulku());

    artus->provedAkciSLektvarem();

    return 0;
}
