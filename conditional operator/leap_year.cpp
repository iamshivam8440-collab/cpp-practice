// Check whether a year is a leap year.
#include <iostream>
using namespace std;
int main()
{
    int year;
    cout << "Enter year:";
    cin >> year;
    if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)
    {
        cout << "Leap year:" << endl;
    }
    else
    {
        cout << "Not leap yeap:" << endl;
    }
    return 0;
}