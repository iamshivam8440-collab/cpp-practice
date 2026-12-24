// Check wheather a number is perfect.
/*
28 ke divisors hain: 1, 2, 4, 7, 14, 28
Khud 28 ko chhodkar:
1 + 2 + 4 + 7 + 14 = 28
*/
#include <iostream>
using namespace std;
void perfect(int);
void perfect(int num1)
{
    int a = 0;
    int num = num1;
    for (int i = 1; i < num; i++)
    {
        if (num % i == 0)
        {
            a += i;
        }
    }
    if (num == a)
    {
        cout << "Number is perfect :" << endl;
    }
    else
    {
        cout << "Number is not perfect :";
    }
}
int main()
{
    int num;
    cout << "Enter a number :";
    cin >> num;
    perfect(num);
    return 0;
}