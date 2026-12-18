// Define cnum class for weekdays and print a selected day.
#include <iostream>
using namespace std;
enum day
{
    Monday,    // 0
    Tuesday,   // 1
    Wednesday, // 2
    Thrusday,  // 3
    Friday,    // 4
    Saturday,  // 5
    Sunday     // 6
};
int main()
{
    day d = Monday;
    cout << d;
    return 0;
}