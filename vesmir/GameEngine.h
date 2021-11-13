//
// Created by xpacako1 on 11.11.2021.
//

#ifndef MOJE_VESMIRNA_ADVENTURA_GAMEENGINE_H
#define MOJE_VESMIRNA_ADVENTURA_GAMEENGINE_H

#include "HraciDeska.h"

class GameEngine {
private:
    HraciDeska* m_hraciDeska;
public:
    /// konstruktor vytvori mapu sveta s planetami
    GameEngine();
    void vypisMapu();
    void vypisHelp();
    void hrej();

};


#endif //MOJE_VESMIRNA_ADVENTURA_GAMEENGINE_H
