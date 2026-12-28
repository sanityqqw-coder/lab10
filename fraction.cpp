#include <fraction.h>

long long Fraction::gcd(long long a, long long b) {
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    while (b != 0) {
        long long t = a % b;
        a = b;
        b = t;
    }
    return a;
}

void Fraction::normalize() {
    if (denominator == 0)
        throw FractionException("Знаменатель не может быть равен нулю");
    if (denominator < 0) {
        numerator = -numerator;
        denominator = -denominator;
    }
    long long g = gcd(numerator, denominator); 
    numerator /= g;
    denominator /= g;
}

Fraction::Fraction(int n, int d) : numerator(n), denominator(d) {
    normalize();
}

Fraction::operator double() const {
    return static_cast<double>(numerator) / static_cast<double>(denominator);
}

Fraction Fraction::operator+() const{
return *this;
}

Fraction Fraction::operator-() const{
return Fraction(-numerator, denominator);
}

Fraction Fraction::operator!() const{
if(numerator == 0) throw FractionException ("Нельзя получить обратную дробь для нуля");
return Fraction(denominator, numerator);
}

Fraction& Fraction::operator++() {
    numerator += denominator; 
    return *this;
}

Fraction& Fraction::operator--() {
    numerator -= denominator;
    return *this;
}

Fraction& Fraction::operator=(const Fraction& other){
 if(this != &other){
    denominator = other.denominator;
    numerator = other.numerator;
 }
 return *this;
}

Fraction& Fraction::operator+=(const Fraction& other){
    denominator = denominator * other.denominator;
    numerator = numerator * other.denominator + denominator * other.numerator;
    normalize();
    return *this;
}

Fraction& Fraction::operator-=(const Fraction& other){
    denominator = denominator * other.denominator;
    numerator = numerator * other.denominator - denominator * other.numerator;
    normalize();
    return *this;
}

Fraction& Fraction::operator*=(const Fraction& other){
    denominator = denominator * other.denominator;
    numerator = numerator * other.numerator;
    normalize();
    return *this;
}

Fraction& Fraction::operator/=(const Fraction& other){
    if(other.denominator == 0){throw FractionException("Деление на ноль");}
    denominator = denominator * other.numerator;
    numerator = numerator * other.denominator;
    normalize();
    return *this;
}


