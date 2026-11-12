// Create a simple login check with a predefined username and PIN
#include <iostream>
using namespace std;
int main()
{
    string e_username;
    int e_PIN;
    string username = "nitin@123";
    int PIN = 123165;
    cout << "Enter your username:";
    cin >> e_username;
    cout << "Enter your PIN:";
    cin >> e_PIN;
    if (username == e_username && PIN == e_PIN)
    {
        cout << "Login succesfully:" << endl;
    }
    else
    {
        cout << "Login failed:" << endl;
    }
    return 0;
}