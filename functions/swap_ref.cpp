// Swap two integer using reference parameter
#include <iostream>
using namespace std;
void swap(int *, int *);
void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
    cout << "After Swap:" << endl;
    cout << "a = " << *a << endl;
    cout << "b = " << *b << endl;
}
int main()
{
    int a, b;
    cout << "Enter two number:";
    cin >> a >> b;
    cout << "Before Swap:" << endl;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
    swap(&a, &b);
    return 0;
}