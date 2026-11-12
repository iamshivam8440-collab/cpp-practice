// Check divisibility by both 5 and 11.
#include <iostream>
using namespace std;
void divisible(int);
void divisible(int num)
{
    if (num % 11 == 0 && num % 5 == 0)
    {
        cout << "Number is divisible by 11 and 5:" << endl;
    }
    else
    {
        cout << "Number is not divisible by 11 and 5:" << endl;
    }
}
int main()
{
    int num;
    cout << "Entre a number:";
    cin >> num;
    divisible(num);
    return 0;
}