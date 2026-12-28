#ifndef fraction_h
#define fraction_h
#include <iostream>
#include <string>

class FractionException {
    private :
    std::string message;
    public :
    explicit FractionException(const std::string& msg) : message(msg) {}
    const std::string& what() const { return message;}
};

class Fraction{
    private:
    long long numerator;
    long long denominator;

    public:
    static long long gcd(long long a, long long b);
    void normalize();
    Fraction(int n, int d);

    int getNumeraton() const {return numerator;};
    int getDenominator() const{return denominator;};

    explicit operator double() const;

    Fraction operator+() const;
    Fraction operator-() const;
    Fraction operator!() const;

    Fraction& operator=(const Fraction& other);
    Fraction& operator+=(const Fraction& rhs);
    Fraction& operator-=(const Fraction& rhs);
    Fraction& operator*=(const Fraction& rhs);
    Fraction& operator/=(const Fraction& rhs);

    Fraction& operator++();
    Fraction& operator--();

    Fraction operator+(const Fraction& other);
    Fraction operator-(const Fraction& other);
    Fraction operator*(const Fraction& other);
    Fraction operator/(const Fraction& other);

    bool operator==(const Fraction& other);
    bool operator!=(const Fraction& other);
    bool operator<(const Fraction& other);
    bool operator>(const Fraction& other);
    bool operator<=(const Fraction& other);
    bool operator>=(const Fraction& other);
};
#endif