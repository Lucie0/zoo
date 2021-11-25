//
// Created by xpacako1 on 25.11.2021.
//

#ifndef CV10_NAVRHOVE_VZORY_LEHKOODENECBUILDER_H
#define CV10_NAVRHOVE_VZORY_LEHKOODENECBUILDER_H

#include "HrdinaBuilder.h"

class LehkoodenecBuilder : public HrdinaBuilder{
public:
    LehkoodenecBuilder();
    void setZbran() override;
    void setHelma() override;

};


#endif //CV10_NAVRHOVE_VZORY_LEHKOODENECBUILDER_H
