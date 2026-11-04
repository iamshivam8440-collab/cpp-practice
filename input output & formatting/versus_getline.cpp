// Explain cin >> versus getline() with an example.
#include <iostream>
using namespace std;
int main()
{
    // cin>>
    string name;
    cout << "Enter your full name:";
    cin >> name; // --> read one word
    cin.ignore();
    cout << "Full name is:" << name << endl;
    // getline()
    string NAME;
    cout << "Enter your full name:";
    getline(cin >> ws, NAME); //--> read full name
    cout << "Full name is:" << NAME << endl;
    return 0;
}