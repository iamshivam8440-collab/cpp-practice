// Demonstrate break and continue
#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    cout << "Break:-";
    for (int i = 0; i < 20; i++)
    {
        cout << i << setw(3);
        if (i == 10)
            break;
    }
    cout << endl;
    cout << "Continue:-";
    for (int i = 0; i < 20; i++)
    {
        cout << i << setw(3);
        if (i == 10)
            continue;
    }
    return 0;
}