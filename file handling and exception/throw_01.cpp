// Throw an exception for an invalid age.
#include <iostream>
#include <exception>
using namespace std;
int main()
{
    int age;
    cout << "Enter age:";
    cin >> age;
    try
    {
        if (age < 0)
        {
            throw age;
        }
        cout << "Age is:" << age << endl;
    }
    catch (int age)
    {
        cout << "Invalid age:" << endl;
    }

    return 0;
}