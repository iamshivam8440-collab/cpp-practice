// Count word in atext file.
#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    fstream file("FH_write_01.txt");
    int count = 0;
    char ch;
    while (file.get(ch))
    {
        count++;
    }
    cout << "Number of words is:" << count << endl;
    file.close();
    return 0;
}