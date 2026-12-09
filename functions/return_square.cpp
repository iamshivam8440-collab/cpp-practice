// Write a function that returns a number's of square
#include <iostream>
using namespace std;
double square(double);
double square(double num)
{
    return num * num;
}
int main()
{
    double num;
    cout << "Enter a number:";
    cin >> num;
    float result = square(num);
    cout << "Square of " << num << " is: " << result;
    return 0;
}