// Calculate the area and perimeter of a rectangle.
#include <iostream>
using namespace std;
int main()
{
    float length, breadth;
    cout << "Enter length of rectangle:";
    cin >> length;
    cout << "Enter breadth of rectangle:";
    cin >> breadth;
    float area = length * breadth;
    cout << "Area of rectangle:" << area << endl;
    return 0;
}