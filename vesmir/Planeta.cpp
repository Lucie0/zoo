//
// Created by xpacako1 on 11.11.2021.
//

#include "Planeta.h"

Planeta::Planeta(std::string popisPlanety, int mnozstviRudy) : HerniPole(popisPlanety) {
    m_mnozstviRudy = mnozstviRudy;
}

int Planeta::vytezDavkuRudy() {
    float vytezenaRuda = m_mnozstviRudy / 10;
    m_mnozstviRudy -= vytezenaRuda;
    return vytezenaRuda;
}




