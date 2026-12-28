#ifndef FRACTION_H
#define FRACTION_H

#include <iostream>
#include <string>

class FractionException {
    std::string message;
public:
    explicit FractionException(const std::string& msg) : message(msg) {}
    const std::string& what() const { return message; }
};

class Fraction {
    long long num; 
    long long den; 

    static long long gcd(long long a, long long b);
    void normalize();

public:

    Fraction(long long num = 0, long long den = 1);


    Fraction(const Fraction& other) : num(other.num), den(other.den) {}


    long long getNumerator() const { return num; }
    long long getDenominator() const { return den; }

    Fraction& operator=(const Fraction& other);
    Fraction& operator+=(const Fraction& rhs);
    Fraction& operator-=(const Fraction& rhs);
    Fraction& operator*=(const Fraction& rhs);
    Fraction& operator/=(const Fraction& rhs);


    Fraction operator+() const;
    Fraction operator-() const;
    Fraction operator!() const; 

   
    Fraction& operator++();       
    Fraction& operator--();

    explicit operator double() const;
};


Fraction operator+(const Fraction& a, const Fraction& b);
Fraction operator-(const Fraction& a, const Fraction& b);
Fraction operator*(const Fraction& a, const Fraction& b);
Fraction operator/(const Fraction& a, const Fraction& b);


bool operator==(const Fraction& a, const Fraction& b);
bool operator!=(const Fraction& a, const Fraction& b);
bool operator<(const Fraction& a, const Fraction& b);
bool operator>(const Fraction& a, const Fraction& b);
bool operator<=(const Fraction& a, const Fraction& b);
bool operator>=(const Fraction& a, const Fraction& b);


std::ostream& operator<<(std::ostream& out, const Fraction& f);
std::istream& operator>>(std::istream& in, Fraction& f);

#endif 