#include <iostream>
#include <cmath>
using namespace std;

main () {
    int a, b, c;
    double p, pole;
    cout << "Podaj pierwszy bok: ";
    cin >> a;
    cout << "Podsj drugi bok: ";
    cin >> b;
    cout << "Podaj trzeci bok: ";
    cin >> c;
    if (a + b > c, a + c > b, b + c > a) {
        p = (a + b + c) / 2;
        pole = sqrt(p * ((p - a) * (p - b) * (p - c)));
        cout << "Pole tego trojkata wynosi: " << pole << endl;
    }
    else {
        cout << "Podano zle wartosci trojkata" << endl;
    }
}
