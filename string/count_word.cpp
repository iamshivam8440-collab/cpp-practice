// Count words in a sentence.
#include <iostream>
using namespace std;
void word_c(string);
void word_c(string str)
{
    int w_count = 0;
    int len = str.length();
    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == ' ')
            continue;
        w_count++;
    }
    cout << "No. of words in sentence is:" << w_count;
}
int main()
{
    string str;
    cout << "Enter a string:";
    getline(cin, str);
    word_c(str);
    return 0;
}