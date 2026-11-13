// Count digits in a positive integer.
#include <iostream>
using namespace std;
int main()
{
    int num, count = 0;
    int rev = 0;
    cout << "Enter a number:";
    cin >> num;
    while (num != 0)
    {
        int a = num % 10;
        rev = rev * 10 + a;
        num = num / 10;
        count++;
    }
    cout << "Numbers of digit is:" << count << endl;
    cout << "Reverse of digit is:" << rev << endl;
    return 0;
}