// Count even and odd element
#include <iostream>
#include "input.h"
using namespace std;
void c_even_odd(int[], int);
void c_even_odd(int arr[SIZE], int n)
{
    int count_e = 0, count_o = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)
        {
            count_e++;
        }
        else
        {
            count_o++;
        }
    }
    cout << "Numbers of even is: " << count_e << endl;
    cout << "Numbers of odd is: " << count_o << endl;
}
int main()
{
    int arr[SIZE], n;
    cout << "Enter the size of array is: ";
    cin >> n;
    a_input(arr, n);
    a_display(arr, n);
    c_even_odd(arr, n);
    return 0;
}