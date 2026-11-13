// Print Fibonacci sequence for N terms.
#include <iostream>
using namespace std;
int main()
{
    int term;
    cout << "Enter numbers of terms:";
    cin >> term;
    int first = 0;
    int second = 1;
    int next;
    for (int i = 0; i < term; i++)
    {
        cout << first << " ";
        next = first + second;
        first = second;
        second = next;
    }
    return 0;
}