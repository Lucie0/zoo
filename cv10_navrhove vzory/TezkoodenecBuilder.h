//
// Created by xpacako1 on 25.11.2021.
//

#ifndef CV10_NAVRHOVE_VZORY_TEZKOODENECBUILDER_H
#define CV10_NAVRHOVE_VZORY_TEZKOODENECBUILDER_H

#include "HrdinaBuilder.h"

class TezkoodenecBuilder : public HrdinaBuilder{
public:
    TezkoodenecBuilder();
    void setZbran() override;
    void setHelma() override;

};


#endif //CV10_NAVRHOVE_VZORY_TEZKOODENECBUILDER_H
