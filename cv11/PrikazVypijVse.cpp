//
// Created by xpacako1 on 02.12.2021.
//

#include "PrikazVypijVse.h"

PrikazVypijVse::PrikazVypijVse() : Prikaz("Vypij cely lektvar") {

}

void PrikazVypijVse::pouzijLektvar(Hrdina *hrdina, Lektvar *lektvar) {
    hrdina->pridejZivoty(lektvar->getBonus());
    lektvar->setBonus(0);
}