// Read an integer followed by a full line; handle the newline correctly.
#include <iostream>
using namespace std;
int main()
{
    int num;
    cout << "Enter your number:";
    cin >> num;
    string full_line;
    cout << "Enter full line:";
    getline(cin >> ws, full_line);
    cout << "Integer :" << num << endl;
    cout << "Full name :" << full_line << endl;
    return 0;
}