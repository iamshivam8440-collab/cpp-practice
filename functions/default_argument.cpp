// Write a function with default argument
#include <iostream>
using namespace std;
void add(int, int);
void add(int num1, int num2)
{
    cout << "Sum of " << num1 << " and " << num2 << " is: " << num1 + num2;
}
int main()
{
    add(2, 3); // Default argument
    return 0;
}