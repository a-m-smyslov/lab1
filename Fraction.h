//
// Created by Алексей Смыслов on 04.09.2025.
//

#ifndef LAB1_FRACTION_H
#define LAB1_FRACTION_H

#include "iostream"
#include "sstream"

using namespace std;

class Fraction {
private:
    int *data; // [целая часть, числитель, знаменатель]

    void trace(const string &message);

    void printData();

public:
    Fraction();

    ~Fraction();

    void setWhole(int whole);
    int getWhole();

    string toString();
    void fromString(const string &str);

    friend ostream &operator<<(ostream &os, const Fraction &fraction);

    friend istream &operator>>(istream &is, const Fraction &fraction);

    void sum(const Fraction &fraction);
};


#endif //LAB1_FRACTION_H
