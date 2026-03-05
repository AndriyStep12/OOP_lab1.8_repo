#include "Fraction.h"
#include <iostream>
#include <iomanip>
#include <sstream>
#include <cmath>

bool Fraction::DigitString::setDigits(string s) {
    if (s.empty()) { digits = "0"; return false; }
    digits = s;
    return true;
}

void Fraction::DigitString::Init(string s) {
    setDigits(s);
}

void Fraction::DigitString::Read() {
    string s;
    cout << "¬вед≥ть ц≥лу частину (лише цифри): "; cin >> s;
    Init(s);
}

string Fraction::DigitString::toString() const {
    return digits;
}

void Fraction::DigitString::Display() const {
    cout << toString();
}

void Fraction::setWholePart(Fraction::DigitString wp) {
    wholePart = wp;
}

bool Fraction::setFracPart(unsigned short fp) {
    if (fp <= 9999) { fracPart = fp; return true; }
    fracPart = 0; return false;
}

void Fraction::Init(Fraction::DigitString wp, unsigned short fp) {
    setWholePart(wp);
    setFracPart(fp);
}

void Fraction::Read() {
    Fraction::DigitString wp;
    unsigned short fp;
    wp.Read();
    do {
        cout << "¬вед≥ть дробову частину (0-9999): "; cin >> fp;
    } while (!setFracPart(fp));
    Init(wp, fp);
}

string Fraction::toString() const {
    string f = to_string(fracPart);
    while (f.length() < 4) f = "0" + f;
    return wholePart.toString() + "." + f;
}

void Fraction::Display() const {
    cout << toString() << endl;
}

double Fraction::toDouble() const {
    return stod(this->toString());
}

void Fraction::fromDouble(double val) {
    long long w = trunc(val);
    double frac = abs(val - w);
    unsigned short f = round(frac * 10000);

    Fraction::DigitString wp;
    if (val < 0 && w == 0) {
        wp.Init("-0");
    }
    else {
        wp.Init(to_string(w));
    }

    Init(wp, f);
}

Fraction Fraction::Add(Fraction o) {
    Fraction res;
    res.fromDouble(this->toDouble() + o.toDouble());
    return res;
}

Fraction Fraction::Sub(Fraction o) {
    Fraction res;
    res.fromDouble(this->toDouble() - o.toDouble());
    return res;
}

Fraction Fraction::Mul(Fraction o) {
    Fraction res;
    res.fromDouble(this->toDouble() * o.toDouble());
    return res;
}

bool Fraction::IsEqual(Fraction o) { return this->toDouble() == o.toDouble(); }
bool Fraction::IsGreater(Fraction o) { return this->toDouble() > o.toDouble(); }
bool Fraction::IsLess(Fraction o) { return this->toDouble() < o.toDouble(); }