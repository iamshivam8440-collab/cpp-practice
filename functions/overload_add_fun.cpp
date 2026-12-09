// Overload function to add integer or double
#include <iostream>
using namespace std;
void add(int, int);
void add(double, double);
void add(int num1, int num2)
{
    cout << "Sum of integer is: " << num1 + num2 << endl;
}
void add(double num1, double num2)
{
    cout << "Sum of double is: " << num1 + num2;
}
int main()
{
    add(10, 20);
    add(2.5, 5.5);
    return 0;
}