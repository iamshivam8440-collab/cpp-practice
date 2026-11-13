// Calculate factorial using a loop.
#include <iostream>
using namespace std;
int main()
{
    int num, fact = 1;
    cout << "Enter number for factorial:";
    cin >> num;
    for (int i = num; i > 0; i--)
    {
        fact *= i;
    }
    cout << "Factorial of " << num << " is:" << fact << endl;
    return 0;
}