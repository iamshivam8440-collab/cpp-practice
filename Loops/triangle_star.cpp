// print a triangle with one to five star
#include <iostream>
using namespace std;
int main()
{
    int rows = 3, column = 5;
    for (int i = 1; i <= rows; i++)
    {
        for (int j = 1; j <= column; j++)
        {
            if (j >= 4 - i && j <= 2 + i)
                cout << " * ";
            else
                cout << "   ";
        }
        cout << endl;
    }
    return 0;
}