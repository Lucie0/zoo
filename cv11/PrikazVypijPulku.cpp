//
// Created by xpacako1 on 02.12.2021.
//

#include "PrikazVypijPulku.h"

PrikazVypijPulku::PrikazVypijPulku() : Prikaz("Vypij pulku lektvaru") {

}

void PrikazVypijPulku::pouzijLektvar(Hrdina *hrdina, Lektvar *lektvar) {
    hrdina->pridejZivoty(lektvar->getBonus() / 2);
    lektvar->setBonus(lektvar->getBonus() / 2 + lektvar->getBonus() % 2);
}
