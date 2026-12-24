// Impliment linear search.
#include <iostream>
using namespace std;
int linear(int, int);
int linear(int num, int find)
{
    for (int i = 0; i < num; i++)
    {
        if (i == find)
        {
            return i;
        }
    }
    return -1;
}
int main()
{
    int num, find;
    cout << "Enter the number to search :";
    cin >> find;
    int result = linear(num, find);
    if (result == -1)
    {
        cout << "Number not present:";
    }
    else
    {
        cout << "Number is present:";
    }
    return 0;
}