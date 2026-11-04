// Use the ternary operator to find the larger of two numbers.
#include <iostream>
using namespace std;
int main()
{
    int num1, num2;
    cout << "Enter first number:";
    cin >> num1;
    cout << "Enter second number:";
    cin >> num2;
    (num1 < num2) ? cout << num2 << " is greater:" : cout << num1 << " is greater:";
    return 0;
}