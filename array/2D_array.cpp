// Store and print a 3 by 3 matrix using a 2D matrix
#include <iostream>
#include <iomanip>
#define SIZE 10
using namespace std;
void input(int[][SIZE]);
void display(int[][SIZE]);
void input(int arr[][SIZE])
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << "Enter element at " << i << j << " index: ";
            cin >> arr[i][j];
        }
    }
}
void display(int arr[][SIZE])
{
    cout << "2D array is : " << endl;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}
int main()
{
    int arr[SIZE][SIZE];
    input(arr);
    display(arr);
    return 0;
}