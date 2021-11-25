//
// Created by xpacako1 on 25.11.2021.
//

#ifndef CV10_NAVRHOVE_VZORY_HRDINA_H
#define CV10_NAVRHOVE_VZORY_HRDINA_H

#include "Zbran.h"
#include "Helma.h"

class Hrdina {
private:
    int m_utok;
    int m_zivoty;
    Zbran* m_zbran;
    Helma* m_helma;
public:
    Hrdina(int utok);
    int getUtok();
    int getZivoty();
    void seberZbran(Zbran* zbran);
    void seberHelmu(Helma* helma);
    int getObrana();
};


#endif //CV10_NAVRHOVE_VZORY_HRDINA_H
