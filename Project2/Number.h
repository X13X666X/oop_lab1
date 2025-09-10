#ifndef NUMBER_H
#define NUMBER_H

#include <iostream>
using namespace std;

class Number {
private:
    int first;   // integer part
    int second;  // fractional part (>0)

public:
    // initialization method
    bool Init(int f, int s);

    // getters
    int getFirst() const { return first; }
    int getSecond() const { return second; }

    // setters
    void setFirst(int f) { first = f; }
    bool setSecond(int s); // with validation

    // input / output
    void Read();
    void Display() const;

    // multiplication
    void multiply(int x);
};

// external function
Number makeNumber(int f, int s);

#endif
