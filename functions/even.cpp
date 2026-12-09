// Write a function that checks whether a number is even
#include <iostream>
using namespace std;
void even(int);
void even(int num)
{
    if (num % 2 == 0)
        cout << "Number is even:";
    else
        cout << "Number is odd:";
}
int main()
{
    int num;
    cout << "Enter a number:";
    cin >> num;
    even(num);
    return 0;
}