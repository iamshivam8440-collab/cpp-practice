// Input of the array
#include <iostream>
#include <iomanip>
#define SIZE 50
void a_input(int[], int);
void a_display(int[], int);
void a_input(int arr[SIZE], int n)
{
    for (int i = 0; i < n; i++)
    {
        std::cout << "Enter element at " << i << " index: ";
        std::cin >> arr[i];
    }
}
void a_display(int arr[SIZE], int n)
{
    std::cout << "Array is: ";
    for (int i = 0; i < n; i++)
    {
        std::cout << arr[i] << std::setw(3);
    }
    std::cout << std::endl;
}