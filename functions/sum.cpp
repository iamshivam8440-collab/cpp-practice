// Write a function that returns the sum of two integer
#include <iostream>
using namespace std;
int add(int, int);
int add(int num1, int num2)
{
    return num1 + num2;
}
int main()
{
    int num1, num2;
    cout << "Enter first number:";
    cin >> num1;
    cout << "Enter second number:";
    cin >> num2;
    int result = add(num1, num2);
    cout << "Sum of " << num1 << " and " << num2 << " is: " << result;
    return 0;
}