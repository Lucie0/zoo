//
// Created by xpacako1 on 02.12.2021.
//

#ifndef CV11_PRIKAZVYPIJVSE_H
#define CV11_PRIKAZVYPIJVSE_H

#include "Prikaz.h"

class PrikazVypijVse : public Prikaz{
public:
    PrikazVypijVse();
    void pouzijLektvar(Hrdina *hrdina, Lektvar *lektvar) override;
};


#endif //CV11_PRIKAZVYPIJVSE_H
