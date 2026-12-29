// Throw an exception for an eligible for vote.
#include <iostream>
#include <exception>
using namespace std;
int main()
{
    int age;
    cout << "Enter your age:";
    cin >> age;
    try
    {
        if (age < 18)
        {
            throw age;
        }
        cout << "Eligible for vote!" << endl;
    }
    catch (int x)
    {
        cout << "Not eligible for vote!" << endl;
    }
    return 0;
}