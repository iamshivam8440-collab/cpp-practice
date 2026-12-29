// Use try and catch with a throw example.
#include <iostream>
#include <exception>
using namespace std;
int main()
{
    int a, b;
    cout << "Enter first number:";
    cin >> a;
    cout << "Enter second number:";
    cin >> b;
    try
    {
        if (b == 0)
        {
            throw b;
        }
        cout << "Division is:" << a / b << endl;
    }
    catch (int x)
    {
        cout << "Error !Division not allowed:" << endl;
    }
    return 0;
}