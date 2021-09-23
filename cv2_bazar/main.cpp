#include <iostream>
using namespace std;

class Auto{
public:
    string m_SPZ;
    int m_najeteKm;
    string m_predchoziMajitel;

    string getSPZ(){
        return m_SPZ;
    }
    int getNajeteKm(){
        return m_najeteKm;
    }
    string getPredchoziMajitel(){
        return m_predchoziMajitel;
    }

    void printInfo(){
        cout << "Auto" << endl;
        cout << "SPZ: " << getSPZ() << endl;
        cout << "Najetych km: " << getNajeteKm() << endl;
        cout << "Predchozi majitel: " << getPredchoziMajitel() << endl << endl;
    }

    Auto (string SPZ, int najeteKm, string predchoziMajitel){
        m_SPZ = SPZ;
        m_najeteKm = najeteKm;
        m_predchoziMajitel = predchoziMajitel;
    }

    Auto (string SPZ, int najeteKm) : Auto(SPZ, najeteKm, "nezadano") {}
    Auto (string SPZ, string predchoziMajitel) : Auto(SPZ, 0, predchoziMajitel) {}
    Auto (int najeteKm, string predchoziMajitel) : Auto ("nezadano", najeteKm, predchoziMajitel) {}
    Auto (string SPZ) : Auto (SPZ, 0, "nezadano") {}
    Auto (int najeteKm) : Auto("nezadano", najeteKm, "nezadano"){}
    Auto () : Auto ("nezadano", 0, "nezadano") {}

};

int main() {
    Auto* ford = new Auto("5B51234", 12000);
    ford->printInfo();

    std::cout << "Hello, World!" << std::endl;
    return 0;
}
