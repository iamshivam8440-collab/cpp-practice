// Calculate a shopping discount based on total amount.
#include <iostream>
using namespace std;
void shop(float, float);
void shop(float cost, float discount)
{
    int temp;
    temp = cost - ((discount * cost) / 100);
    cout << "Final cost of the product with discount:" << temp << " Rs" << endl;
}
int main()
{
    float cost, discount;
    cout << "Enter cost of the product:";
    cin >> cost;
    cout << "Enter discount to give the shopkeer:";
    cin >> discount;
    shop(cost, discount);
    return 0;
}