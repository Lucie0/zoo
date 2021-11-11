//
// Created by Mikulas Muron on 11/11/2021.
//

#include "HraciDeska.h"


HraciDeska::HraciDeska(int pocetRadek, int pocetSloupcu) {
    for(int radek = 0; radek < pocetRadek; radek++){
        std::vector<HerniPole*> pomocnyRadek;
        for(int sloupec = 0; sloupec < pocetSloupcu; sloupec++){
            pomocnyRadek.push_back(nullptr);
        }
        m_deska.push_back(pomocnyRadek);
    }
    // nebo taky takto
    /*
    std::vector<HerniPole*> pomocnyRadek(pocetSloupcu, 0);
    // lze samozrejme i jinak
    m_deska.resize(pocetRadek);
    for(int i=0; i<pocetRadek; i++){
        m_deska[i] = pomocnyRadek;
    }
     */
}

void HraciDeska::vloz(int radek, int sloupec, HerniPole* pole) {
    // TODO kontrola rozsahu pro radek/sloupec
    m_deska[radek][sloupec] = pole;
}

HerniPole * HraciDeska::vrat(int radek, int sloupec) {
    // TODO kontrola rozsahu pro radek/sloupec
    // TODO kontrola, zda na pozici neco je
    return m_deska[radek][sloupec];
}

void HraciDeska::vypisDesku() {
    for(int radek = 0; radek < m_deska.size(); radek++) {
        // kontrola na prvni sloupec
        if (m_deska[radek][0] != nullptr){
            for (int sloupec = 0; sloupec < m_deska[0].size(); sloupec++) {
                //  kontrola, zda na pozici neco je
                if (m_deska[radek][sloupec] != nullptr) {
                    std::cout << m_deska[radek][sloupec]->getPopis() << "\t \t ";
                }
            }
            std::cout << std::endl;
        }

    }
}