// Find the non-repeating chacracter in a string.
#include <iostream>
using namespace std;
void c_string(string);
void c_string(string str)
{
    int count;
    for (int i = 0; i < str.length(); i++)
    {
        count = 0;
        for (int j = 0; j < str.length(); j++)
        {
            if (str[i] == str[j])
            {
                count++;
            }
        }
        if (count == 1)
        {
            cout << "Non-repeating character :" << str[i] << endl;
        }
    }
    if (count > 1)
    {
        cout << "Non-repeating character found.";
    }
}
int main()
{
    string str;
    cout << "Enter your string :";
    cin >> str;
    c_string(str);
    return 0;
}