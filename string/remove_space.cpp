// Remove space from a string
#include <iostream>
using namespace std;
void r_space(string);
void r_space(string str)
{
    cout << "New string is:";
    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == ' ')
            continue;
        cout << str[i];
    }
}
int main()
{
    string str;
    cout << "Enter a string:";
    getline(cin, str);
    r_space(str);
    return 0;
}