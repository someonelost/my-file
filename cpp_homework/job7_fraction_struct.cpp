#include <cstdlib>
#include <iostream>

using namespace std;

struct Fraction {
    long long numerator;
    long long denominator;
};

long long gcd(long long a, long long b) {
    a = llabs(a);
    b = llabs(b);

    while (b != 0) {
        long long t = a % b;
        a = b;
        b = t;
    }
    return a;
}

Fraction simplify(Fraction f) {
    if (f.denominator == 0) {
        return f;
    }

    if (f.denominator < 0) {
        f.numerator = -f.numerator;
        f.denominator = -f.denominator;
    }

    long long g = gcd(f.numerator, f.denominator);
    if (g != 0) {
        f.numerator /= g;
        f.denominator /= g;
    }
    return f;
}

int main() {
    Fraction f;
    cin >> f.numerator >> f.denominator;

    if (f.denominator == 0) {
        cout << "denominator cannot be 0\n";
        return 0;
    }

    f = simplify(f);
    cout << f.numerator << '/' << f.denominator << '\n';
    return 0;
}
