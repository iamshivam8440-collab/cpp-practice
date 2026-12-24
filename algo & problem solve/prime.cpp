// Check wheather a number is prime.
#include <iostream>
using namespace std;
void prime(int);
void prime(int num)
{
    int count = 0;
    for (int i = 1; i <= num; i++)
    {
        if (num % i == 0)
        {
            count++;
        }
    }
    if (count == 2)
    {
        cout << "Number is prime:";
    }
    else
    {
        cout << "Number is not prime:";
    }
}
int main()
{
    int num;
    cout << "Enter a number :";
    cin >> num;
    prime(num);
    return 0;
}