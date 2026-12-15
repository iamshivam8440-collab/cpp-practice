// Check wheather a word a palindrome or not.
#include <iostream>
#include <string>
using namespace std;
int main()
{
    string str, rev = "";
    cout << "Enter a string:";
    cin >> str;
    for (int i = str.length() - 1; i >= 0; i--)
    {
        rev += str[i];
    }
    if (str == rev)
    {
        cout << "Palindrome !" << endl;
    }
    else
    {
        cout << "Not Palindrome !" << endl;
    }
    return 0;
}