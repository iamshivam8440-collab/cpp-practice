// Join first and last name with a space
#include <iostream>
using namespace std;
void join(string, string);
void join(string str1, string str2)
{
    int len = str1.length();
    int len2 = len;
    for (int i = 0; str2[i] != '\0'; i++)
    {
        str1[len + i + 1] = str2[i];
        len2++;
    }
    str1[len] = ' ';
    cout << "Full name is:";
    for (int i = 0; i <= len2; i++)
    {
        cout << str1[i];
    }
}
int main()
{
    string str1, str2;
    cout << "Enter first name:";
    cin >> str1;
    cout << "Enter last name:";
    cin >> str2;
    join(str1, str2);
    return 0;
}