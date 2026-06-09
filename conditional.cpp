#include <iostream>
using namespace std;

int main()
{
    int a = 10;
    int b = 20;

    if (a < b)
    {
        cout << "B is Greater";
    }
    else
    {
        cout << "A is Greater";
    }

    // Ladder If Else

    int marks = 70;
    if (marks > 90 && marks <= 100)
    {
        cout << "A Grade";
    }
    else if (marks > 80)
    {
        cout << "B Grade";
    } 
    else if (marks > 70)
    {
        cout << "C Grade";
    }
    else
    {
        cout << "Fail";
    }
}