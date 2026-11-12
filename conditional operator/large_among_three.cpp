// Find the largest of three numbers.
#include <iostream>
using namespace std;
int main()
{
    int num1, num2, num3;
    cout << "Enter first number:";
    cin >> num1;
    cout << "Enter second number:";
    cin >> num2;
    cout << "Enter third number:";
    cin >> num3;
    if (num1 > num2 && num1 > num3)
    {
        cout << num1 << " is large:" << endl;
    }
    else if (num2 > num1 && num2 > num3)
    {
        cout << num2 << " is large:" << endl;
    }
    else if (num3 > num1 && num3 > num2)
    {
        cout << num3 << " is large:" << endl;
    }
    else
    {
        cout << "All number are same" << endl;
    }
    return 0;
}