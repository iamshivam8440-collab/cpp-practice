// Check wheather a number is armstrong.
#include <iostream>
using namespace std;
void armstrong(int);
void armstrong(int num)
{
    int a, temp = 0;
    int num1 = num;
    while (num1 != 0)
    {
        a = num1 % 10;
        temp += (a * a * a);
        num1 = num1 / 10;
    }
    if (num == temp)
    {
        cout << "Number is armstrong :";
    }
    else
    {
        cout << "Number is not armstrong :";
    }
}
int main()
{
    int num1;
    cout << "Enter a number :";
    cin >> num1;
    armstrong(num1);
    return 0;
}