// Sum odd numbers from 1 to N.
#include <iostream>
using namespace std;
int main()
{
    int num;
    int temp = 0;
    cout << "Enter a number:";
    cin >> num;
    for (int i = num; i > 0; i--)
    {
        if (!(i % 2 == 0))
        {
            temp += i;
        }
    }
    cout << "Sum of odd number between 1 to " << num << " is:" << temp << endl;
    return 0;
}