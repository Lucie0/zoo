//
// Created by xpacako1 on 25.11.2021.
//

#include "Hrdina.h"

Hrdina::Hrdina(int utok) {
    m_utok = utok;
    m_zivoty = 100;
    m_zbran = nullptr;
    m_helma = nullptr;
}

int Hrdina::getUtok() {
    int utok = m_utok;
    if (m_zbran != nullptr) utok += m_zbran->getBonusUtoku();
    return utok;
}

int Hrdina::getZivoty() {
    return m_zivoty;
}

void Hrdina::seberZbran(Zbran *zbran) {
    m_zbran = zbran;
}

void Hrdina::seberHelmu(Helma *helma) {
    m_helma = helma;
}

int Hrdina::getObrana() {
    if (m_helma != nullptr) return m_helma->getBonusObrany();
    else return 0;
}
