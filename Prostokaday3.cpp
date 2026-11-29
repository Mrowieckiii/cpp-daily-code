#include <iostream>

using namespace std;

class prosto {
private:
    double a;
    double b;

public:
    prosto() {
        a = 1.0;
        b = 1.0;
    }

    prosto(double bokA, double bokB) {
        if (bokA <= 0){
            a = 1.0;
        }else {
             a = bokA;
        }
        if (bokB <= 0) {
            b = 1.0;
        }else {
            b = bokB;
        }
    }

    prosto( const prosto& inny) {
        a = inny.a;
        b = inny.b;
    }

    double area()const  {
        return a * b;
    }

    double obw() const {
        return  2 * a  + 2 * b;
    }

    double getA() const {
        return a;
    }

    double getB() const {
        return b;
    }

    friend ostream& operator<<(ostream& out, const prosto& p);


};

ostream& operator<<(ostream& out, const prosto& p) {
    out  << " Bok a: " << p.a << " | Bok b: " << p.b << " |Obw: " << p.obw() << " |Pole: " << p.area() << endl;
    return out;
}

int main() {
     prosto T[4] = {
     prosto(),prosto(4,5),prosto(-2,-5),prosto(3, 6),
     };

    int maxIndex = 0;
    for(int i = 0; i < 4; i++) {
        if (T[i].area() > T[maxIndex].area()) {
            maxIndex = i;
        }
        cout << T[i];
    }

    cout<< "Najwiekszy: "<< T[maxIndex] ;
    cout << "Bok a zwyciezcy: " << T[maxIndex].getA() << endl;
    cout << "Bok b zwyciezcy: " << T[maxIndex].getB() << endl;


}
