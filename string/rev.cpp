// Reverse a string
#include <iostream>
using namespace std;
#define SIZE 100
void String(char str[]);
int length(char[]);
int length(char str[])
{
    int count = 0;
    for (int i = 0; str[i] != '\0'; i++)
    {
        count += 1;
    }
    return count;
}
void String(char str[])
{
    int len = length(str);
    cout << "Reverse string :";
    for (int i = len; i >= 0; i--)
    {
        cout << str[i];
    }
}
int main()
{
    char str[SIZE];
    cout << "Enter your string: ";
    gets(str);
    String(str);
    return 0;
}