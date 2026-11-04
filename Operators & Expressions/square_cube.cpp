// Print the square and cube of a number.
#include <iostream>
using namespace std;
int main()
{
    int number;
    cout << "Enter a number:";
    cin >> number;
    int square = number * number;
    int cube = number * number * number;
    cout << "Square of " << number << " is:" << square << endl;
    cout << "Cube of " << number << " is:" << cube << endl;
    return 0;
}