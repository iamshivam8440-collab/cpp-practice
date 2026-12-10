// Copy one array into another
#include <iostream>
#include "input.h"
using namespace std;
void copy(int[], int);
void copy(int arr[SIZE], int n)
{
    int c_arr[SIZE];
    for (int i = 0; i < n; i++)
    {
        c_arr[i] = arr[i];
    }
    cout << "Copy ";
    a_display(arr, n);
}
int main()
{
    int arr[SIZE], n;
    cout << "Enter the size of array: ";
    cin >> n;
    a_input(arr, n);
    a_display(arr, n);
    copy(arr, n);
    return 0;
}