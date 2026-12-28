#include <iostream>
#include "fraction.h"
#include "fraction.cpp"

using namespace std;

int main() {
    try {
        cout << "Конструкторы" << endl;
        Fraction a(6, 8);    // -> 3/4
        Fraction b(1, -2);   // -> -1/2
        Fraction c = 5;      // -> 5
        cout << "a = 6/8   -> " << a << endl;
        cout << "b = 1/-2  -> " << b << endl;
        cout << "c = 5     -> " << c << endl;

        cout << "\nАрифметика" << endl;
        cout << a << " + " << b << " = " << a + b << endl;
        cout << a << " - " << b << " = " << a - b << endl;
        cout << a << " * " << b << " = " << a * b << endl;
        cout << a << " / " << b << " = " << a / b << endl;
        cout << a << " + 2 = " << a + 2 << endl;
        cout << "2 * " << a << " = " << 2 * a << endl;

        cout << "\nСравнение" << endl;
        cout << boolalpha;
        cout << a << " == " << b << " : " << (a == b) << endl;
        cout << a << " != " << b << " : " << (a != b) << endl;
        cout << a << " <  " << b << " : " << (a < b) << endl;
        cout << a << " >  " << b << " : " << (a > b) << endl;
        cout << a << " <= " << b << " : " << (a <= b) << endl;
        cout << a << " >= " << b << " : " << (a >= b) << endl;
        cout << "2/4 == 1/2 : " << (Fraction(2, 4) == Fraction(1, 2)) << endl;


        cout << "\nУнарные операторы" << endl;
        cout << "-a  = " << -a << endl;
        cout << "+b  = " << +b << endl;
        cout << "!a  (обратная к " << a << ") = " << !a << endl;
        cout << "!b  (обратная к " << b << ") = " << !b << endl;

        cout << "\nПриведение к double" << endl;
        cout << a << " = " << static_cast<double>(a) << endl;
        cout << "1/3 = " << double(Fraction(1, 3)) << endl;

        cout << "\nПрисваивание" << endl;
        Fraction p(1, 2), q;
        q = p;
        cout << "q = p -> q = " << q << endl;
        q += Fraction(1, 3);
        cout << "q += 1/3 -> " << q << endl;
        q -= Fraction(1, 6);
        cout << "q -= 1/6 -> " << q << endl;
        q *= Fraction(3, 2);
        cout << "q *= 3/2 -> " << q << endl;
        q /= Fraction(1, 4);
        cout << "q /= 1/4 -> " << q << endl;
        Fraction r1, r2, r3;
        r1 = r2 = r3 = Fraction(7, 9); 
        cout << "r1 = r2 = r3 = 7/9 -> " << r1 << ", " << r2 << ", " << r3 << endl;

        cout << "\nВвод с потока" << endl;
        Fraction in;
        cout << "Введите дробь (формат n/d или n): ";
        if (cin >> in)
            cout << "Вы ввели (в каноническом виде): " << in << endl;
        else
            cout << "Некорректный ввод" << endl;

    } catch (const FractionException& e) {
        cout << "Ошибка: " << e.what() << endl;
    }

    cout << "\nИсключительные ситуации" << endl;

    try {
        Fraction bad(1, 0);
        cout << bad;
    } catch (const FractionException& e) {
        cout << "Fraction(1, 0): " << e.what() << endl;
    }

    try {
        cout << Fraction(1, 2) / Fraction(0);
    } catch (const FractionException& e) {
        cout << "(1/2) / 0: " << e.what() << endl;
    }

    try {
        cout << !Fraction(0);
    } catch (const FractionException& e) {
        cout << "!0: " << e.what() << endl;
    }

    return 0;
}
