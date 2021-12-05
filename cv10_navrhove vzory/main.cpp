#include <iostream>

#include "Hrdina.h"
#include "HrdinaBuilder.h"
#include "HrdinaDirector.h"
#include "LehkoodenecBuilder.h"
#include "TezkoodenecBuilder.h"

int main() {
    HrdinaDirector* director = new HrdinaDirector(new LehkoodenecBuilder());

    Hrdina* h1 = director->postavHrdinu();
    Hrdina* h2 = director->postavHrdinu();

    director->setBuilder(new TezkoodenecBuilder());

    Hrdina* h3 = director->postavHrdinu();

    std::cout << h1->getObrana() << std::endl;
    std::cout << h1->getUtok() << std::endl;
    std::cout << h1->getZivoty() << std::endl;
    /*
    Hrdina* artus = new Hrdina(10);
    Zbran* mec = new Zbran(2);
    Helma* broznova = new Helma(3);
    artus->seberZbran(mec);
    artus->seberHelmu(broznova);

    std::cout << artus->getObrana() << std::endl;
    std::cout << artus->getUtok() << std::endl;
    std::cout << artus->getZivoty() << std::endl;
    */

    return 0;
}
