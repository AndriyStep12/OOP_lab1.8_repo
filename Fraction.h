#pragma once
#include <string>

using namespace std;

class Fraction {
public:
    // Вкладений клас для цілої частини (оголошується в public для доступу)
    class DigitString {
    private:
        string digits;
    public:
        string getDigits() const { return digits; }
        bool setDigits(string s);

        void Init(string s);
        void Read();
        void Display() const;
        string toString() const;
    };

private:
    DigitString wholePart; // Поле типу вкладеного класу
    unsigned short fracPart;

public:
    Fraction::DigitString getWholePart() const { return wholePart; }
    unsigned short getFracPart() const { return fracPart; }

    void setWholePart(Fraction::DigitString wp);
    bool setFracPart(unsigned short fp);

    void Init(Fraction::DigitString wp, unsigned short fp);
    void Read();
    void Display() const;
    string toString() const;

    // Допоміжні методи для обчислень
    double toDouble() const;
    void fromDouble(double val);

    // Арифметичні операції
    Fraction Add(Fraction o);
    Fraction Sub(Fraction o);
    Fraction Mul(Fraction o);

    // Операції порівняння
    bool IsEqual(Fraction o);
    bool IsGreater(Fraction o);
    bool IsLess(Fraction o);
};