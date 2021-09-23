#include <iostream>
using namespace std;

// KONSTRUKTORY

class Student {
public:
    string m_jmeno;
    string m_rodneCislo;
    string m_adresaBydliste;

    Student (string jmeno, string rodneCislo, string adresaBydliste) {
        this->m_jmeno = jmeno;
        this->m_rodneCislo = rodneCislo;
        setAdresa(adresaBydliste);
    }

    Student (string jmeno, string rodneCislo)
    : Student (jmeno, rodneCislo, "nezadano") {}

    void printInfo(){
        cout << "Jmeno: " << getJmeno() << endl;
        cout << "Rodne cislo: " << getRodneCislo() << endl;
        cout << "Adresa bydliste: " << getAdresaBydliste();
        cout << endl << endl;
    }

    void setAdresa(string novaAdresaBydliste){
        this->m_adresaBydliste = novaAdresaBydliste;
    }

    string getJmeno(){
        return m_jmeno;
    }

    string getRodneCislo(){
        return m_rodneCislo;
    }

    string getAdresaBydliste(){
        return m_adresaBydliste;
    }

};

int main() {
    Student* adel = new Student("Adel", "123321/4522");
    Student* borek = new Student("Borek", "456654/1266", "Kvetna 20, Brno");

    adel->printInfo();
    borek->printInfo();

    return 0;
}
