// Create two data with different data.
#include <iostream>
using namespace std;
class arithmatic
{
private:
    int *num1;
    int *num2;

public:
    arithmatic();
    void result();
    void n_input(int, int);
    ~arithmatic();
};

arithmatic::arithmatic()
{
    num1 = new int;
    num2 = new int;
}

void arithmatic::n_input(int num1, int num2)
{

    cout << "Enter first number:";
    cin >> num1;
    cout << "Enter second number:";
    cin >> num2;
    *(this->num1) = num1;
    *(this->num2) = num2;
}

void arithmatic::result()
{
    cout << "Sum is:" << *num1 + *num2 << endl;
    cout << "Sub is:" << *num1 - *num2 << endl;
    cout << "Mul is:" << *num1 * *num2 << endl;
    if (*num2 <= 0)
    {
        cout << "Div is not possible:" << endl;
    }
    else
    {
        cout << "Div is:" << *num1 / *num2 << endl;
    }
}

arithmatic::~arithmatic()
{
    delete num1, num2;
}

int main()
{
    arithmatic a1, a2;
    int num1, num2;
    a1.n_input(num1, num2);
    cout << "<--------First Object-------->" << endl;
    a1.result();
    a2.n_input(num1, num2);
    cout << "<--------Second Object-------->" << endl;
    a2.result();
    return 0;
}