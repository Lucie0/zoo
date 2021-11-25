//
// Created by xpacako1 on 25.11.2021.
//

#include "LehkoodenecBuilder.h"

LehkoodenecBuilder::LehkoodenecBuilder() : HrdinaBuilder(){

}

void LehkoodenecBuilder::setZbran() {
    m_hrdina->seberZbran(new Zbran(5));
}

void LehkoodenecBuilder::setHelma() {
    m_hrdina->seberHelmu(new Helma(1));
}
