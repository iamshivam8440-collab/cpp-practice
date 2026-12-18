// Create bank account with deposit ,withdraw and balance menu.
#include <iostream>
using namespace std;
class bankaccount
{
private:
    double *amount;
    double p_deposite;

public:
    bankaccount();
    void input(double);
    void deposite();
    void withdraw();
    void balance();
    ~bankaccount();
};

bankaccount::bankaccount()
{
    amount = new double;
    amount = 0;
    p_deposite = 0;
}

void bankaccount::input(double amount)
{
    cin >> amount;
    p_deposite = amount;
}

void bankaccount::deposite()
{
    double d;
    cout << "Enter deposite money:";
    cin >> d;
    if (d > 0)
    {
        p_deposite += d;
        cout << "Money deposite succesfully!" << endl;
    }
    else
    {
        cout << "Invalid amount!" << endl;
    }
}

void bankaccount::withdraw()
{
    double w;
    cout << "Enter withdraw money:";
    cin >> w;
    if (w > 0 && w <= p_deposite)
    {
        p_deposite -= w;
        cout << "Money withdraw successfully!" << endl;
    }
    else
    {
        cout << "Invalid amount!" << endl;
    }
}

void bankaccount::balance()
{
    cout << "Total amout is:" << p_deposite << endl;
}

bankaccount::~bankaccount()
{
    delete amount;
}

int main()
{
    bankaccount b1;
    double amount;
    cout << "Enter initial balance:";
    b1.input(amount);
    int num;
    do
    {
        cout << "<----------Bank Account menu---------->" << endl;
        cout << "Press 1 for deposite money:" << endl;
        cout << "Press 2 for withdraw money:" << endl;
        cout << "Press 3 for total amount:" << endl;
        cout << "Press 4 for exit:" << endl;

        cout << "Enter a number:";
        cin >> num;
        switch (num)
        {
        case 1:
            b1.deposite();
            break;
        case 2:
            b1.withdraw();
            break;
        case 3:
            b1.balance();
            break;
        case 4:
            cout << "Thank You!" << endl;
            break;
        default:
            cout << "Invalid choice!" << endl;
            break;
        }
    } while (num != 4);

    return 0;
}