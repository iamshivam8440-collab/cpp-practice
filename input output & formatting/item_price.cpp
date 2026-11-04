// Print an aligned table of item names and prices.
#include <iostream>
using namespace std;
int main()
{
    string item_name[5];
    int price[5] = {180, 5, 5, 799, 75};
    item_name[0] = "Book";
    item_name[1] = "Pencil";
    item_name[2] = "Eraser";
    item_name[3] = "Bag";
    item_name[4] = "Dairy";
    cout << "Item name    Price" << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << item_name[i] << " = " << price[i] << endl;
    }
    return 0;
}