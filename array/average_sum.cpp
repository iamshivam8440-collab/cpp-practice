// Calculate an array's sum and average
#include <iostream>
#include <iomanip>
#define SIZE 50
using namespace std;
void input(int[], int);
void show(int[], int);
void sum(int[], int);
void average(int, int);
void input(int arr[SIZE], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << "Enter the element at " << i << " index: ";
        cin >> arr[i];
    }
}
void show(int arr[SIZE], int n)
{
    cout << "Five int is: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << setw(3);
    }
    cout << endl;
}
void sum(int arr[SIZE], int n)
{
    int result = 0;
    for (int i = 0; i < n; i++)
    {
        result += arr[i];
    }
    cout << "Sum of array is: " << result << endl;
    average(result, n);
}
void average(int result, int n)
{
    int averagee;
    averagee = result / n;
    cout << "Average of array is: " << averagee << endl;
}
int main()
{
    int arr[SIZE], n;
    cout << "Enter the size of array: ";
    cin >> n;
    input(arr, n);
    show(arr, n);
    sum(arr, n);
    return 0;
}