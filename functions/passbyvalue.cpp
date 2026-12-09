// Demostrate pass by value --> pass the copy of the variable
#include <iostream>
using namespace std;
void change(int x)
{
    x = 100;
    cout << "Inside function : " << x << endl;
}
int main()
{
    int a = 10;
    cout << "Before function call : " << a << endl;
    change(a);
    cout << "After function call : " << a << endl;
    return 0;
}