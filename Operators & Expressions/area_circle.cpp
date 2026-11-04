// Calculate the area of a circle from its radius
#include <iostream>
using namespace std;
int PI = 3.1415926535897932384626433832795;
int main()
{
    float radius;
    cout << "Enter the radius of circle:";
    cin >> radius;
    float area = PI * radius * radius;
    cout << "Area of circle:" << area << endl;
    return 0;
}