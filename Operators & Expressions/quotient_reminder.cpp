// Calculate quotient and remainder using / and %
#include <iostream>
using namespace std;
int main()
{
    int divisor, divident;
    cout << "Enter divident:";
    cin >> divident;
    cout << "Enter divisor:";
    cin >> divisor;
    int quotient = divident / divisor;
    int remainder = divident % divisor;
    cout << "Quotient is:" << quotient << endl;
    cout << "Remainder is:" << remainder << endl;
    return 0;
}