// Demonstrate pre-increment and post-increment.
#include <iostream>
using namespace std;
int main()
{
    int a = 6, b = 4;
    cout << "post-increment:" << a++ << endl;
    cout << "pre-increment:" << ++a << endl;
    cout << "pre-decrement:" << --b << endl;
    cout << "post-decrement:" << b-- << endl;
    return 0;
}