//
// Created by xpacako1 on 02.12.2021.
//

#ifndef CV11_HRDINA_H
#define CV11_HRDINA_H

#include <iostream>
#include <vector>
#include "Lektvar.h"

//nemuzu includovat Prikaz, protoze by to byla krizma definice - v .h napsat, ze existuje nejaka trida Prikaz, a pak v .cpp ji includovat

class Prikaz;

class Hrdina {
private:
    int m_zivoty;
    std::vector<Lektvar*> m_lektvary;
    std::vector<Prikaz*> m_prikazy;

public:
    Hrdina(int zivoty);
    void seberLektvar(Lektvar* lektvar);
    int getZivoty();
    void vypisLektvary();
    void pridejZivoty(int kolik);
    void naucSePrikaz(Prikaz* prikaz);
    void provedAkciSLektvarem();

};


#endif //CV11_HRDINA_H
