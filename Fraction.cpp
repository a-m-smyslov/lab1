//
// Created by Алексей Смыслов on 04.09.2025.
//


#include "Fraction.h"

Fraction::Fraction() {
    data = new int[3]{0, 1, 2};
    trace("Конструктор по умолчанию -> ");
    printData();
}

Fraction::~Fraction() {
    trace("Деструктор -> ");
    printData();
    delete[] data;
}

void Fraction::trace(const string &message) {
    cout << "trace " << message << this << endl;
}

void Fraction::printData() {
    cout << "printData " << data[0] << " " << data[1] << "/" << data[2] << endl;
}

ostream &operator<<(ostream &os, const Fraction &fraction) {
    os << fraction.data[0] << " " << fraction.data[1] << "/" << fraction.data[2];
    return os;
}

istream &operator>>(istream &is, const Fraction &fraction) {
    int whole = 0, numerator = 0, denominator = 1;
    char slash;
    cout << "type in format 1 2/3" << endl;
    is >> whole >> numerator >> slash >> denominator;
    fraction.data[0] = whole;
    fraction.data[1] = numerator;
    fraction.data[2] = denominator;
    return is;
}

string Fraction::toString() {
    stringstream ss;
    ss << data[0] << " " << data[1] << "/" << data[2];
    return ss.str();
}

void Fraction::fromString(const string &str) {
    int whole = 0, numerator = 0, denominator = 1;
    char slash;
    stringstream ss(str);
    ss >> whole >> numerator >> slash >> denominator;
    data[0] = whole;
    data[1] = numerator;
    data[2] = denominator;
}

void Fraction::setWhole(int whole) {
    if (whole > 0) {
        data[0] = whole;
    }
}

int Fraction::getWhole() {
    return data[0];
}

void Fraction::sum(const Fraction &fraction) {
    data[0] += fraction.data[0];
    fraction.data[0] =333;
}

