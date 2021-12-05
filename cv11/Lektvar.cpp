//
// Created by xpacako1 on 02.12.2021.
//

#include "Lektvar.h"

Lektvar::Lektvar(std::string popis, int bonus) {
    m_popis = popis;
    m_bonus = bonus;
}

void Lektvar::printInfo() {
    std::cout << "Popis:" << m_popis << ", bonus:" << m_bonus << std::endl;
}

int Lektvar::getBonus() {
    return m_bonus;
}

void Lektvar::setBonus(int kolik) {
    m_bonus = kolik;
}
