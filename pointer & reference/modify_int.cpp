// Use a pointer to modify an integer.
#include <iostream>
using namespace std;
int main()
{
    int a = 10;
    cout << "Original value is:" << a << endl;
    int *ptr = &a;
    a = 20;
    cout << "Modify value is:" << *ptr << endl;
    return 0;
}