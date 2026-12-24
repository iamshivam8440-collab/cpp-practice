// Find GCD of two positive number.
#include <iostream>
using namespace std;
void GCD(int, int);
void GCD(int num1, int num2)
{
    for (int i = (num1 > num2) ? num1 : num2; i >= 0; i--)
    {
        if (num1 % i == 0 && num2 % i == 0)
        {
            cout << "GCD of " << num1 << " and " << num2 << " = " << i << endl;
            break;
        }
    }
}
int main()
{
    int num1, num2;
    cout << "Enter first number :";
    cin >> num1;
    cout << "Enter second number :";
    cin >> num2;
    GCD(num1, num2);
    return 0;
}