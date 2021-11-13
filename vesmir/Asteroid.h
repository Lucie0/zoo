//
// Created by xpacako1 on 11.11.2021.
//

#ifndef MOJE_VESMIRNA_ADVENTURA_ASTEROID_H
#define MOJE_VESMIRNA_ADVENTURA_ASTEROID_H

#include "HerniPole.h"

class Asteroid : public HerniPole {
public:
    Asteroid(std::string popisAsteroidu);
    int vytezDavkuRudy() override;

};


#endif //MOJE_VESMIRNA_ADVENTURA_ASTEROID_H
