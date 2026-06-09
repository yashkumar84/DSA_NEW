#include <iostream>
using namespace std;

int main()
{
    int a = 2;
    int b = 5;
    // cout << a++ + ++a + b++ + ++b;
    // cout << 18 / 4;

    // Conditional Operator

    // < , > , <= , >= , != , ==

    cout << (10 <= 10);

    // Logicall Operators

    // && , || , !

    cout << !((10 > 9) && (8 < 9) || (8 > 12));

    cout << !(10 < 9);

    // Assignment Operator

    // = , += , -=, *= , /= , |= , &=, ^=

    a += 4; // a = a + 4;
    cout << a;
    a *= 2;

    // Bitwise Operator

    // | , &, ~ , ^ , << , >>

    cout << (2 | 3);

    cout << (9 ^ 5) << endl;

    cout << (2 << 3);

    cout << (9 >> 2);

    cout << (~12);

    cout << (~-7);
}
