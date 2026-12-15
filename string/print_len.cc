// Read a word and print its length
#include <iostream>
using namespace std;
#define SIZE 100
void length(char[]);
void length(char str[])
{
    int count = 0;
    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == ' ')
        {
            continue;
        }
        count++;
    }
    cout << "Length of string: " << count;
}
int main()
{
    char str[SIZE];
    cout << "Enter your string: ";
    gets(str);
    length(str);
    return 0;
}