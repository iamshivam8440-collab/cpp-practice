// Return the largest of three numbers from a function
#include <iostream>
using namespace std;
int large(int, int, int);
int large(int num1, int num2, int num3)
{
    if (num1 > num2 && num1 > num3)
        return num1;
    else if (num2 > num1 && num2 > num3)
        return num2;
    else if (num3 > num2 && num3 > num1)
        return num3;
}
int main()
{
    int num1, num2, num3;
    cout << "Enter first number:";
    cin >> num1;
    cout << "Enter second number:";
    cin >> num2;
    cout << "Enter third number:";
    cin >> num3;
    int result = large(num1, num2, num3);
    cout << result << " is large:";
    return 0;
}