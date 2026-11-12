// Check voting eligibility for age 18 and above.
#include <iostream>
using namespace std;
int main()
{
    int age;
    cout << "Enter your age:";
    cin >> age;
    if (age >= 18)
    {
        cout << "Eligible for voting:";
    }
    else
    {
        cout << "Not eligible for voting:" << endl;
    }
    return 0;
}