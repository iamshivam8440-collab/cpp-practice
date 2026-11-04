// Convert kilometer to miles
#include <iostream>
using namespace std;
int main()
{
    float kilometer, miles;
    cout << "Enter data in kilometer:";
    cin >> kilometer;
    miles = kilometer * 0.621371;
    cout << kilometer << " kilometer = " << miles << " miles" << endl;
    return 0;
}