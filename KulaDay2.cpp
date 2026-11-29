#include  <iostream>

using namespace std;

class kula {
private:
    double r;

public:
    kula() {
        r = 1.0;
    }

    kula(double promien) {
        if (promien <= 0) {
            r = 1.0;
        }else {
            r = promien;
        }
    }

    kula(const kula& inna) {
        r = inna.r;
    }

    double area() const {
        return 4 * 3.14 * r * r;
    }

    double volume()const {
        return 4/3.0 * 3.14 * r * r * r;
    }

    friend ostream& operator<<(ostream& out, const kula& k);
};

ostream& operator<< (ostream& out, const kula& k) {
    out<<"Promien: " << k.r << " |Objetosc: " << k.volume() << " |Powierzchnia: " << k.area() << endl;
    return out;

}

int main() {
    kula T[3];
    for (int i = 0; i < 3; i ++) {
        double x;
        cout << "Podaj r: " << endl;
        cin >> x;
        while ( x <= 0) {
                cout << "Promien musi byc dodatni!!!"<<endl;
            cin >> x;
        }

        T[i]  = kula(x);
        cout << T[i];
    }
}