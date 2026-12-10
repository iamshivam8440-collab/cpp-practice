// Find maximum and minimum array element
#include <iostream>
#include "input.h"
using namespace std;
void min(int[], int);
void max(int[], int);
void min(int arr[SIZE], int n)
{
    int min = arr[0];
    for (int i = 0; i < n; i++)
    {
        if (min > arr[i])
        {
            min = arr[i];
        }
    }
    cout << "Minimum element is:" << min << endl;
}
void max(int arr[SIZE], int n)
{
    int max = arr[0];
    for (int i = 0; i < n; i++)
    {
        if (max < arr[i])
        {
            max = arr[i];
        }
    }
    cout << "Maximum element is:" << max << endl;
}
int main()
{
    int arr[SIZE], n;
    cout << "Enter the size of array: ";
    cin >> n;
    a_input(arr, n);
    a_display(arr, n);
    min(arr, n);
    max(arr, n);
    return 0;
}