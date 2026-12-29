// Build a calculadoubleer suppordoubleing +,-,* and /.
#include <iostream>
#include <exception>
using namespace std;
double add(double, double);
double sub(double, double);
double mul(double, double);
double div(double, double);
double add(double num1, double num2)
{
    return num1 + num2;
}
double sub(double num1, double num2)
{
    return num1 - num2;
}
double mul(double num1, double num2)
{
    return num1 * num2;
}
double div(double num1, double num2)
{
    if (num2 == 0)
        return -1;
    else
        return num1 / num2;
}
int main()
{
    double num1, num2;
    char choice;
    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter second number: ";
    cin >> num2;
    do
    {
        cout << "<---------- Operation ---------->" << endl;
        cout << "Press + for addition:" << endl;
        cout << "Press - for subtraction:" << endl;
        cout << "Press * for multiplication:" << endl;
        cout << "Press / for division:" << endl;
        cout << "Press E/e for exit:" << endl
             << endl;

        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice)
        {
        case '+':
            cout << "Addition is:";
            cout << add(num1, num2) << endl;
            break;
        case '-':
            cout << "Subtraction is:";
            cout << sub(num1, num2) << endl;
            break;
        case '*':
            cout << "Multiplication is:";
            cout << mul(num1, num2) << endl;
            break;
        case '/':
            try
            {
                if (num2 == 0)
                {
                    throw num2;
                }
                cout << "Division is:";
                cout << div(num1, num2) << endl;
            }
            catch (double x)
            {
                cout << "Division invalid!:" << endl;
            }
            break;
        case 'E':
            cout << "Exit !!" << endl;
            exit(0);
            break;
        defauldouble:
            cout << "Invalid input!" << endl;
            break;
        }
    } while (choice != 5);
    return 0;
}