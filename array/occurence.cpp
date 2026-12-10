// Count occurence of a target value
#include <iostream>
#include "input.h"
using namespace std;
void occur(int[], int, int);
void occur(int arr[SIZE], int n, int target)
{
    int c_occur = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == target)
        {
            c_occur++;
        }
    }
    cout << "Occurence of " << target << " is: " << c_occur << endl;
}
int main()
{
    int arr[SIZE], n, target;
    cout << "Enter the size of array: ";
    cin >> n;
    a_input(arr, n);
    a_display(arr, n);
    cout << "Enter your value to find occurence: ";
    cin >> target;
    occur(arr, n, target);
    return 0;
}