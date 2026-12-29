// Read a text file line by line by ifstream.
#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    string txt;
    ifstream file("FH_write_01.txt");
    getline(file, txt);
    cout << txt;
    file.close();
    return 0;
}