// Override a base class method
#include <iostream>
using namespace std;

class input1
{
protected:
    int *num1;

public:
    input1();
    virtual void user();
    virtual ~input1();
};

input1::input1()
{
    num1 = new int;
}

void input1::user()
{
    cout << "Enter first number :";
    cin >> *num1;
}

input1::~input1()
{
    delete num1;
}

class input2 : public input1
{
protected:
    int *num2;

public:
    input2();
    void user() override;
    ~input2();
};

input2::input2()
{
    num2 = new int;
}

void input2::user()
{
    input1::user();

    cout << "Enter second number :";
    cin >> *num2;
}

input2::~input2()
{
    delete num2;
}

class add : public input2
{
public:
    int sum;

    void result()
    {
        sum = *num1 + *num2;
        cout << "Result is :" << sum << endl;
    }
};

int main()
{
    add a1;

    a1.user();
    a1.result();

    return 0;
}