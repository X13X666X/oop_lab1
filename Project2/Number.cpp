#include "Number.h"
#include <iostream>
#include <cstdlib>
using namespace std;

bool Number::Init(int f, int s) {
    if (s < 0) return false;
    first = f;
    second = s;
    return true;
}

bool Number::setSecond(int s) {
    if (s < 0) return false;
    second = s;
    return true;
}

void Number::Read() {
    int f, s;
    cout << "Enter integer part: ";
    cin >> f;
    cout << "Enter fractional part (non-negative): ";
    cin >> s;

    if (!Init(f, s)) {
        cout << "Error: fractional part must be >= 0!" << endl;
        exit(1);
    }
}

void Number::Display() const {
    cout << "Number = " << first << "." << second << endl;
}

void Number::multiply(int x) {
    // convert to integer by scaling
    long long scale = 1;
    int tmp = second;
    while (tmp > 0) {
        scale *= 10;
        tmp /= 10;
    }

    long long full = (long long)first * scale + second;
    full *= x;

    first = full / scale;
    second = full % scale;
}

Number makeNumber(int f, int s) {
    Number n;
    if (!n.Init(f, s)) {
        cout << "Invalid parameters for Number!" << endl;
        exit(1);
    }
    return n;
}
