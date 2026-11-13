// Print numbers from 100 down to 1 using while.
#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    for (int i = 100; i > 0; i--)
    {
        cout << i << setw(5);
    }
    return 0;
}