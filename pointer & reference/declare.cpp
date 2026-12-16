// Declare an integer and pointer.print value and address.
#include <iostream>
using namespace std;
int main()
{
    int a = 10;
    int *ptr = &a;
    cout << "Value of integer:" << a << endl;
    cout << "Address of pointer:" << ptr << endl;
    return 0;
}