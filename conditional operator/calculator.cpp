// Build a calculator using an operator character and switch.
#include <iostream>
#include <stdlib.h>
#include <exception> 
using namespace std;
void input(int &, int &);
void input(int &a, int &b)
{
    cout << "Enter first number:";
    cin >> a;
    cout << "Enter second number:";
    cin >> b;
}
int main()
{
    int num1, num2;
    int choice;
    input(num1, num2);
    do
    {
        cout << "--------------------------------------------" << endl;
        cout << "Press 1 for addition:" << endl;
        cout << "Press 2 for subtraction:" << endl;
        cout << "Press 3 for multiplication:" << endl;
        cout << "Press 4 for division:" << endl;
        cout << "Press 5 for exit:" << endl;
        cout << "--------------------------------------------" << endl;
        cout << "Enter your choice:";
        cin >> choice;
        switch (choice)
        {
        case 1:
            cout << "Addition" << endl;
            cout << "Addition of " << num1 << " and " << num2 << " = " << num1 + num2 << endl;
            break;
        case 2:
            cout << "Subtraction" << endl;
            cout << "Subtraction of " << num1 << " and " << num2 << " = " << num1 - num2 << endl;
            break;
        case 3:
            cout << "Multiplication" << endl;
            cout << "Multiplication of " << num1 << " and " << num2 << " = " << num1 * num2 << endl;
            break;
        case 4:
            try
            {
                if (num2 == 0)
                {
                    throw num2;
                }
                cout << "Division of " << num1 << " and " << num2 << " = " << num1 / num2 << endl;
            }
            catch (int x)
            {
                cout << "Division not possible" << endl;
            }
            break;
        case 5:
            exit(0);
            break;
        default:
            cout << "Invalid input!!" << endl;
            break;
        }
    } while (choice != 5);
    return 0;
}