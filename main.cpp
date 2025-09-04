#include <iostream>
#include "Fraction.h"

int main() {
    Fraction f1;

    cin >> f1;
    cout <<"main cout "<< f1 << endl;

    string input = "10 5/6";
    f1.fromString(input);
    cout <<"main cout with string "<< f1.toString() << endl;

    return 0;
}
