// Allocate an integer with new and release it with delete.
#include <iostream>
using namespace std;
int main()
{
    int *num;
    num = new int;
    cout << "Enter a number:";
    cin >> *num;
    cout << "Number is:" << *num;
    delete num;
    return 0;
}