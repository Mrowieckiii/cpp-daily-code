#include <iostream>

using namespace std;

class walec {
private:
    double r;
    double h;

public:

    walec() {
        r = 1.0;
        h = 3 * r;
    }
    walec(double promien ) {
        if (promien > 0) {
            r = promien;
        }else {
            r = 1.0;
        }
        h = 3 * r;
    }

    walec(const walec& inny) {
        r = inny.r;
        h = inny.h;
    }

    double area() const {
        return  2 * 3.14 * r * r + 2 * 3.14 * r * h;
    }

    double obj() const {
        return 3.14 * r * r * h;
    }

    friend ostream& operator<<(ostream& out, const walec& w);

};


ostream& operator<<(ostream& out, const walec& w) {
    out<< "r = " << w.r <<  " | v = " << w.obj() << " | a = " << w.area() << endl;
    return out;
}

int main() {
    walec T[4] = { walec(), walec(3.0), walec(-5.0), walec(T[1])};

    for (int i = 0; i < 4; i++) {
        cout << T[i] << endl;
    }
}

