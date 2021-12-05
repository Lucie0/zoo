//
// Created by xpacako1 on 02.12.2021.
//

#ifndef CV11_PRIKAZVYPIJPULKU_H
#define CV11_PRIKAZVYPIJPULKU_H

#include "Prikaz.h"

class PrikazVypijPulku : public Prikaz{
public:
    PrikazVypijPulku();

    void pouzijLektvar(Hrdina *hrdina, Lektvar *lektvar) override;
};


#endif //CV11_PRIKAZVYPIJPULKU_H
