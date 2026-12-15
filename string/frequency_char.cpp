// Count the frequency of a character
#include <iostream>
using namespace std;
void frequency(string);
void frequency(string str)
{
    char ch;
    int freque = 0;
    cout << "Enter a character find in string:";
    cin >> ch;
    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == ch)
        {
            freque++;
        }
    }
    if (freque <= 0)
    {
        cout << "Character is not present :" << endl;
    }
    else
    {
        cout << "Number of " << ch << " is:" << freque << endl;
    }
}
int main()
{
    string str;
    cout << "Enter a string :";
    getline(cin, str);
    frequency(str);
    return 0;
}