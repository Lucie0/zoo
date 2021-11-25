//
// Created by xpacako1 on 25.11.2021.
//

#include "TezkoodenecBuilder.h"

TezkoodenecBuilder::TezkoodenecBuilder() : HrdinaBuilder() {

}

void TezkoodenecBuilder::setZbran() {
    m_hrdina->seberZbran(new Zbran(20));
}

void TezkoodenecBuilder::setHelma() {
    m_hrdina->seberHelmu(new Helma(10));
}
