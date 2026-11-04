// Calculate the average of three numbers using decimal division.
#include <iostream>
using namespace std;
int main()
{
    int num1, num2, num3;
    cout << "Enter 3 number:";
    cin >> num1 >> num2 >> num3;
    int average = (num1 + num2 + num3) / 3;
    cout << "Average of three number:" << average << endl;
    return 0;
}