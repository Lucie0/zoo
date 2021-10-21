#include <iostream>
#include <array>

using namespace std;

class Kontejner{
private:
    float m_vaha;
    string m_obsah;
    string m_majitel;
public:
    Kontejner(int vaha, string obsah, string majitel){
        m_vaha = vaha;
        m_obsah = obsah;
        m_majitel = majitel;
    }
    float getVaha(){
        return m_vaha;
    }
    string getObsah(){
        return m_obsah;
    }
    string getMajitel(){
        return m_majitel;
    }
    void printInfo(){
        cout << "Jsem kontejner. ";
        cout << "Vaha: " << getVaha() << ", ";
        cout << "Obsah: " << getObsah() << ", ";
        cout << "Majitel: " << getMajitel();
        cout << endl;
    }
};

class Patro{
private:
    string m_oznaceni;
    array<Kontejner*, 10> m_kontejnery;
public:
    Patro(string oznaceni){
        m_oznaceni = oznaceni;
        //for(int i = 0; i < m_kontejnery.size;i++)
        for(Kontejner* &k:m_kontejnery){
            k = nullptr;
        }
    }

    void vypisObsah(){
        for(Kontejner* k:m_kontejnery) {
            if (k != nullptr) {
                k->printInfo();
            } else {
                cout << "Na teto pozici nic neni." << endl;
            }
        }
    }
    void uloz(Kontejner* kontejner, int pozice){
        if(m_kontejnery.at(pozice) == nullptr){
            m_kontejnery[pozice] = kontejner;
        } else {
            cerr << "Pozice jiz obsazena!" << endl;
        }
        //m_kontejnery.at(pozice) = kontejner;
    }

    void odeber(int pozice){
        //todo jestli pozice neni jiz prazdna
        if(m_kontejnery.at(pozice) != nullptr) {
            m_kontejnery.at(pozice) = nullptr;
        } else {
            cerr << "Na pozici " << pozice << " se nic nenachazi, nelze nic odebrat." << endl;
        }
    }

};

class Sklad{
private:
    array<Patro*, 5> m_patra;
public:
    Sklad(){
        for (Patro* &p:m_patra){    //& - kdyz chceme prepipsovat, kdyz ne, bez &
            //todo jina oznaceni, generovat
            p = new Patro("1");
        }
    }

    void ulozKontejner(int jakePatro, int poziceVPatre, Kontejner* kontejner){
        m_patra.at(jakePatro)->uloz(kontejner, poziceVPatre);
    }
    void odeberKontejner(int zJakehoPatra, int zJakePoziceVPatre){
        m_patra.at(zJakehoPatra)->odeber(zJakePoziceVPatre);
    }
    void vypisObsah(){
        for(Patro* p:m_patra){
            p->vypisObsah();
        }
    }
};

int main() {
    Sklad* hlavniSklad = new Sklad();
    Patro* p = new Patro("1. patro");
    Kontejner* o = new Kontejner(500, "odpad", "A");
    Kontejner* z = new Kontejner(1000, "zbozi", "B");
    Kontejner* s = new Kontejner(200, "spotrebni", "C");

    p->uloz(o,0);
    p->uloz(z,1);
    p->uloz(s, 5);

    p->vypisObsah();

    cout << endl;
    p->odeber(5);
    p->odeber(5);

    p->vypisObsah();

    cout << endl;

    cout << "Hlavni sklad:" << endl;
    hlavniSklad->vypisObsah();
    hlavniSklad->ulozKontejner(1,6,o);
    cout << "K" << endl;
    //hlavniSklad->vypisObsah();
    
    return 0;
}

// jak funguje for ( : )

// proc kdyz mam cerr, na konci neni cout, cerr se vypise na konec,
// kdyz na konci je cout, cerr se vypise na prvni radek