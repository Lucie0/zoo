//
// Created by xpacako1 on 02.12.2021.
//

#include "Hrdina.h"
#include "Prikaz.h"

Hrdina::Hrdina(int zivoty) {
    m_zivoty = zivoty;
    m_lektvary = {};
    m_prikazy = {};
}

void Hrdina::seberLektvar(Lektvar *lektvar) {
    m_lektvary.push_back(lektvar);
}

int Hrdina::getZivoty() {
    return m_zivoty;
}

void Hrdina::vypisLektvary() {
    for (Lektvar* l : m_lektvary)
        l->printInfo();
}

void Hrdina::pridejZivoty(int kolik) {
    m_zivoty += kolik;
}

void Hrdina::naucSePrikaz(Prikaz *prikaz) {
    m_prikazy.push_back(prikaz);
}

void Hrdina::provedAkciSLektvarem() {
    unsigned int odpoved = 0;
    Lektvar* lektvarKPouziti;
    Prikaz* prikazKPouziti;

    /// vypise vsechny lekvary, ktere jsou k dispozici
    std::cout << "S jakym lekvarem chces pracovat?" << std::endl;
    for (int i = 0; i < m_lektvary.size(); i++){
        std::cout << "[" << i << "]" << " ";
        m_lektvary.at(i)->printInfo();
    }

    ///zjisti odpoved
    std::cin >> odpoved;
    lektvarKPouziti = m_lektvary[odpoved];

    /// vypise vsechny moznosti prikazu, ktere mam k dispozici
    std::cout << "Jakou akci chces s lektvarem provest?" << std::endl;
    for (int i = 0; i < m_prikazy.size(); i++){
        std::cout << "[" << i << "]" << " ";
        std::cout << m_prikazy.at(i)->getPopis() << std::endl;
    }

    ///zjisti odpoved
    std::cin >> odpoved;
    prikazKPouziti = m_prikazy[odpoved];

    ///aplikuj vybrany prikaz na vybrany lektvar
    prikazKPouziti->pouzijLektvar(this, lektvarKPouziti);
}


