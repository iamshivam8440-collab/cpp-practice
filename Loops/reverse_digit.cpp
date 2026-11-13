// Reverse the digits of an integer.
#include <iostream>
using namespace std;
int main()
{
    int num;
    int rev = 0;
    cout << "Enter a number:";
    cin >> num;
    while (num != 0)
    {
        int a = num % 10;
        rev = rev * 10 + a;
        num = num / 10;
    }
    cout << "Reverse of digit is:" << rev << endl;
    return 0;
}