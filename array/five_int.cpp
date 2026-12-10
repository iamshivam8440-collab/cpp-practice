// Read and print five integers in an array
#include <iostream>
#include <iomanip>
#define SIZE 50
using namespace std;
void input(int[]);
void show(int[]);
void input(int arr[SIZE])
{
    for (int i = 0; i < 5; i++)
    {
        cout << "Enter the element at " << i << " index:";
        cin >> arr[i];
    }
}
void show(int arr[SIZE])
{
    cout << "Five int is: ";
    for (int i = 0; i < 5; i++)
    {
        cout << arr[i] << setw(3);
    }
}
int main()
{
    int arr[SIZE];
    input(arr);
    show(arr);
    return 0;
}