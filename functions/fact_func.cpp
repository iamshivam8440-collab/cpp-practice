// Write a factorial function
#include <iostream>
using namespace std;
void fact(int);
void fact(int num)
{
    int result = 1;
    for (int i = num; i > 0; i--)
    {
        result = result * i;
    }
    cout << "Factorial of "<<num<<" is:"<< result;
}
int main()
{
    int num;
    cout << "Enter a number:";
    cin >> num;
    fact(num);
    return 0;
}