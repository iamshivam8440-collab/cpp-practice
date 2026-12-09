// Check whether a number is prime
#include <iostream>
using namespace std;
int main()
{
    int num;
    int count = 0;
    cout << "Enter first number:";
    cin >> num;
    for (int i = num; i >= 1; i--)
    {
        if (num % i == 0)
            count++;
    }
    (count <= 2) ? cout << "Number is prime:" : cout << "Number is not prime:";
    return 0;
}