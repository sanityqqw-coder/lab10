#include "fraction.h"

long long Fraction::gcd(long long a, long long b) {
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    while (b != 0) {
        long long temp = a % b;
        a = b;
        b = temp;
    }
    return a;
}

void Fraction::normalize() {
    if (den == 0)
        throw FractionException("Знаменатель не может быть равен нулю");
    if (den < 0) {
        num = -num;
        den = -den;
    }
    long long g = gcd(num, den);
    num /= g;
    den /= g;
}

Fraction::Fraction(long long num, long long den) : num(num), den(den) {
    normalize();
}

Fraction& Fraction::operator=(const Fraction& other) {
    if (this != &other) {
        num = other.num;
        den = other.den;
    }
    return *this;
}

Fraction& Fraction::operator+=(const Fraction& rhs) {
    num = num * rhs.den + rhs.num * den;
    den = den * rhs.den;
    normalize();
    return *this;
}

Fraction& Fraction::operator-=(const Fraction& rhs) {
    num = num * rhs.den - rhs.num * den;
    den = den * rhs.den;
    normalize();
    return *this;
}

Fraction& Fraction::operator*=(const Fraction& rhs) {
    num *= rhs.num;
    den *= rhs.den;
    normalize();
    return *this;
}

Fraction& Fraction::operator/=(const Fraction& rhs) {
    if (rhs.num == 0)
        throw FractionException("Деление на ноль");
    num *= rhs.den;
    den *= rhs.num; 
    normalize();
    return *this;
}


Fraction Fraction::operator+() const {
    return *this;
}

Fraction Fraction::operator-() const {
    return Fraction(-num, den);
}

Fraction Fraction::operator!() const {
    if (num == 0)
        throw FractionException("Нельзя получить обратную дробь для нуля");
    return Fraction(den, num);
}



Fraction& Fraction::operator++() {
    num += den; 
    return *this;
}


Fraction& Fraction::operator--() {
    num -= den;
    return *this;
}



Fraction::operator double() const {
    return static_cast<double>(num) / static_cast<double>(den);
}


Fraction operator+(const Fraction& a, const Fraction& b) {
    Fraction r(a);
    r += b;
    return r;
}

Fraction operator-(const Fraction& a, const Fraction& b) {
    Fraction r(a);
    r -= b;
    return r;
}

Fraction operator*(const Fraction& a, const Fraction& b) {
    Fraction r(a);
    r *= b;
    return r;
}

Fraction operator/(const Fraction& a, const Fraction& b) {
    Fraction r(a);
    r /= b;
    return r;
}


bool operator==(const Fraction& a, const Fraction& b) {
    return a.getNumerator() == b.getNumerator() && a.getDenominator() == b.getDenominator();
}

bool operator!=(const Fraction& a, const Fraction& b) {
    return !(a == b);
}

bool operator<(const Fraction& a, const Fraction& b) {
    return a.getNumerator() * b.getDenominator() < b.getNumerator() * a.getDenominator();
}

bool operator>(const Fraction& a, const Fraction& b) {
    return b < a;
}

bool operator<=(const Fraction& a, const Fraction& b) {
    return !(b < a);
}

bool operator>=(const Fraction& a, const Fraction& b) {
    return !(a < b);
}


std::ostream& operator<<(std::ostream& out, const Fraction& f) {
    if (f.getDenominator() == 1)
        out << f.getNumerator();
    else
        out << f.getNumerator() << '/' << f.getDenominator();
    return out;
}

std::istream& operator>>(std::istream& in, Fraction& f) {
    long long num, den = 1;
    if (!(in >> num))
        return in; 
    if (in.peek() == '/') {
        in.get();
        if (!(in >> den))
            return in;
    }
    f = Fraction(num, den);
    return in;
}
