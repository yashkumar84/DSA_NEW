#include <iostream>
using namespace std;

int main()
{
    int a;
    cin >> a;
    int b;
    cin >> b;
    char op;
    cin >> op;

    switch (op)
    {
    case '+':
        cout << a + b;
        break;
    case '-':
        cout << a - b;
        break;

    case '*':
        cout << a * b;
        break;
    case '/':
        cout << a / b;
        break;
    case '%':
        cout << a % b;
        break;

    default:
        cout << "Enter the Correct Operation";
        break;
    }
}