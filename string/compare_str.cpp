// Compare two string for equality.
#include <iostream>
#include <string.h>
using namespace std;
void compare(string, string);
void compare(string str1, string str2)
{
    int c_str1 = 0;
    int len1 = str1.length();
    int len2 = str2.length();
    for (int i = 0; str1[i] != '\0' || str2[i] != '\0'; i++)
    {
        if (str1[i] == str2[i])
        {
            c_str1++;
        }
    }
    if (c_str1 == len1 && c_str1 == len2)
    {
        cout << "String is same :";
    }
    else
    {
        cout << "String is not same :";
    }
}
int main()
{
    string str1, str2;
    cout << "Enter first string:";
    cin >> str1;
    cout << "Enter second string:";
    cin >> str2;
    compare(str1, str2);
    return 0;
}