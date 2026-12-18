// Create a rectangle struct and calculate area.
#include <iostream>
using namespace std;
typedef struct rectangle
{
    int length;
    int breath;
} r;

int main()
{
    r R1;
    cout << "Enter the length:";
    cin >> R1.length;
    cout << "Enter the breath:";
    cin >> R1.breath;
    int area = R1.length * R1.breath;
    cout << "Area of rectangle :" << area << endl;
    return 0;
}