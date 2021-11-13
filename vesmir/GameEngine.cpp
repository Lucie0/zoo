//
// Created by xpacako1 on 11.11.2021.
//

#include "GameEngine.h"
#include "Planeta.h"
#include "Asteroid.h"

GameEngine::GameEngine() {
    m_hraciDeska = new HraciDeska(2,2);
    m_hraciDeska->vloz(0,0, new Planeta("Merkur", 100));
    m_hraciDeska->vloz(0,1, new Planeta("Jupiter", 150));
    m_hraciDeska->vloz(1,0, new Asteroid("E1205"));
    // m_hraciDeska->vloz(1,0, new Planeta("Zeme", 15));
    m_hraciDeska->vloz(1,1, new Planeta("Saturn", 5005));

}

void GameEngine::vypisMapu() {
    m_hraciDeska->vypisDesku();

}

void GameEngine::vypisHelp(){
    std::cout << "[0] konec" << std::endl;
    std::cout << "[1] pro help" << std::endl;
    std::cout << "[2] pro vypsani mapy" << std::endl;
    std::cout << "[3] vytez" << std::endl;

}

void GameEngine::hrej() {
    int rozhodnuti = 0;
    do {
        std::cout << "Co chces udelat? (help [1])" << std::endl;
        std::cin >> rozhodnuti;

        switch (rozhodnuti){
            case 0: return;
            case 1: vypisHelp(); break;
            case 2: vypisMapu(); break;
            case 3:
                // zeptej se na x, y
                int x, y;
                std::cout << "Zadej, z jake pozice x: ";
                std::cin >> x;
                std::cout << " a y: ";
                std::cin >> y;
                // vytez z pozice a vypis, kolik jsi vytezil
                std:: cout << "Vytezil jsi " << m_hraciDeska->vrat(x,y)->vytezDavkuRudy() << " rudy" << std::endl;

            default: vypisHelp(); break;
        }
        //if (rozhodnuti == 1) vypisHelp();
        //if (rozhodnuti == 2) vypisMapu();

    } while (rozhodnuti != 0);
}
