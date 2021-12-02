//
// Created by xpacako1 on 02.12.2021.
//

#ifndef CV11_LEKTVAR_H
#define CV11_LEKTVAR_H

#include "iostream"

class Lektvar {
private:
    int m_bonus;
    std::string m_popis;
public:
    Lektvar(std::string popis, int bonus);
    void printInfo();
    int getBonus();
    void setBonus(int kolik);

};


#endif //CV11_LEKTVAR_H
