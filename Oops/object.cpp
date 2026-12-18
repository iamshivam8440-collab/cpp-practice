// Add a method that print their details.
#include <iostream>
using namespace std;
class sum
{
private:
    int *num1;
    int *num2;

public:
    sum();
    void input(int, int);
    void result();
    ~sum();
};

sum::sum()
{
    num1 = new int;
    num2 = new int;
}

void sum::input(int x, int y)
{
    *num1 = x;
    *num2 = y;
}
void sum::result()
{
    cout << "Sum is:" << *num1 + *num2 << endl;
}
sum::~sum()
{
    delete num1, num2;
}

int main()
{
    sum s1;
    int num1, num2;
    cout << "Enter first number:";
    cin >> num1;
    cout << "Enter second number:";
    cin >> num2;
    s1.input(num1, num2);
    s1.result();
    return 0;
}