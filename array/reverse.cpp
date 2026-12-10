// Reverse an array in place
#include <iostream>
#include <iomanip>
#include "input.h"
using namespace std;
void rev(int[], int);
void rev(int arr[SIZE], int n)
{
    cout << "Reverse array is: ";
    for (int i = n - 1; i >= 0; i--)
    {
        cout << arr[i] << setw(3);
    }
}
int main()
{
    int arr[SIZE], n;
    cout << "Enter the size of array: ";
    cin >> n;
    a_input(arr, n);
    a_display(arr, n);
    rev(arr, n);
    return 0;
}