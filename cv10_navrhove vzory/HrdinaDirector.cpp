//
// Created by xpacako1 on 25.11.2021.
//

#include "HrdinaDirector.h"

HrdinaDirector::HrdinaDirector(HrdinaBuilder *builder) {
    m_builder = builder;
}
void HrdinaDirector::setBuilder(HrdinaBuilder *novyBuilder) {
    m_builder = novyBuilder;
}

Hrdina * HrdinaDirector::postavHrdinu() {
    m_builder->vytvorHrdinu();
    m_builder->setHelma();
    m_builder->setZbran();
    return m_builder->getHrdina();
}
