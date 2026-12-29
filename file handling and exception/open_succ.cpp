// Check wheather a file if open successfully.
#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    fstream file("FH_write_01.txt");
    if (file.is_open())
    {
        cout << "File open successfully:";
    }
    else
    {
        cout << "File open failed:";
    }
    file.close();
    return 0;
}