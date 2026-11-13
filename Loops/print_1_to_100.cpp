// Print numbers from 1 to 100 using for.
#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    for (int i = 1; i < 101; i++)
    {
        cout << i << setw(5);
    }
    return 0;
}