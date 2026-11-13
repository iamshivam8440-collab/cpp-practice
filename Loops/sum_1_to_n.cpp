// Find the sum from 1 to N.
#include <iostream>
using namespace std;
int main()
{
    int num;
    int temp = 0;
    cout << "Enter a number:";
    cin >> num;
    for (int i = 1; i <= num; i++)
    {
        temp += i;
    }
    cout << "Sum of nth terms is:" << temp << endl;
    return 0;
}