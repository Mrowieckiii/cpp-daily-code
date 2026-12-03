#include <iostream>
#include <string>

using namespace std;

class Produkt {
private:
    string nazwa;
    double cena;
    int ilosc;
public:

    Produkt() {
        nazwa = "Brak";
        cena = 0.0;
        ilosc = 0;
    }

    Produkt(string n, double c, int il) {
        nazwa = n;
        if (c < 0 ) {
            cena = 0.0;
        }else {
            cena = c;
        }

        if (il < 0 ) {
            ilosc = 0;
        }else {
            ilosc = il;
        }

    }

    Produkt(const Produkt& inny) {
        nazwa = inny.nazwa;
        ilosc = inny.ilosc;
        cena = inny.cena;
    }

    double  getCena()const {
        return cena;
    }

    int getIlosc() const {
        return ilosc;
    }

    string getNazwa()const {
        return nazwa;
    }

    void setCena(double nowaCena) {
        if (nowaCena < 0) {
            cena = 0.0;
        }else {
            cena = nowaCena;
        }
    }

    void setIlosc(int nowaIlosc) {
        if (nowaIlosc < 0) {
            ilosc = 0;
        }else {
            ilosc = nowaIlosc;
        }
    }

    double wartosc()const {
        return ilosc * cena;
    }

    bool operator==(const Produkt& inny) const {
        return  nazwa == inny.nazwa && cena == inny.cena && ilosc == inny.ilosc;
    }


    friend ostream& operator<<(ostream& out, const Produkt& p);


};

ostream& operator<<(ostream& out, const Produkt& p) {
    out << "|Produkt: " << p.nazwa << " |Cena: " << p.cena << " zł " << " |Ilosc: " << p.ilosc << " szt" << " |Wartosc: " << p.wartosc() << endl;
    return out;
}


int main() {
    Produkt p1("Klawiatura", 250 , 2);
    Produkt p2(p1);

    if (p1 == p2) {
        p2.setCena(200);
        cout << p1 <<endl ;
        cout << p2 <<endl;
    }
}