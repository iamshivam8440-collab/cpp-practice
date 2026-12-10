// Search for a target using linear search
#include <iostream>
#include "input.h"
using namespace std;
#define SIZE 50
int linear(int[], int, int);
int linear(int arr[SIZE], int n, int target)
{
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == target)
            return i;
    }
    return 0;
}
int main()
{
    int arr[SIZE], target, n;
    cout << "Enter the size of array: ";
    cin >> n;
    a_input(arr, n);
    a_display(arr, n);
    cout << "Enter your element you search in array: ";
    cin >> target;
    int result = linear(arr, n, target);
    if (result == 0)
    {
        cout << "Element is not present in array: " << endl;
    }
    else
    {
        cout << "Element is present in array: " << endl;
    }
    return 0;
}