// Count vowels ,consonants,digits and spaces in a line
#include <iostream>
using namespace std;
void count(string str)
{
    int count_v = 0;
    int count_c = 0;
    int count_d = 0;
    int count_s = 0;
    for (int i = 0; i < str.length(); i++)
    {
        char ch = str[i];
        if (ch >= 'a' && ch <= 'z' || ch >= 'A' && ch <= 'Z')
        {
            if (ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U' || ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
                count_v++;
            else
                count_c++;
        }
        else if (ch >= '0' && ch <= '9')
            count_d++;
        else if (ch == ' ')
            count_s++;
    }
    cout << "Numbers of vowels in line is: " << count_v << endl;
    cout << "Numbers of space in line is: " << count_s << endl;
    cout << "Numbers of digit in line is: " << count_d << endl;
    cout << "Numbers of constant in line is: " << count_c << endl;
}
int main()
{
    string str;
    cout << "Enter your string : ";
    getline(cin, str);
    count(str);
    return 0;
}