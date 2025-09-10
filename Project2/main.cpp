#include "Number.h"
#include <iostream>
using namespace std;

int main() {
    Number num;

    // check makeNumber
    num = makeNumber(12, 45);
    num.Display();

    // multiply
    num.multiply(3);
    cout << "After multiplying by 3: ";
    num.Display();

    // input from keyboard
    Number n2;
    n2.Read();
    n2.Display();
    n2.multiply(2);
    cout << "After multiplying by 2: ";
    n2.Display();

    return 0;
}
