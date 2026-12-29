// Write three to a file using ofstream.
#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    string str;
    cout << "Enter your string:";
    getline(cin, str);
    ofstream file("FH_write_01.txt");
    file << str;
    file.close();
    return 0;
}