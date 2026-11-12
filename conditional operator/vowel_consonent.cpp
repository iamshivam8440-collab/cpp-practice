// Check whether a character is a vowel or consonant.
#include <iostream>
using namespace std;
void alpha()
{
    char character;
    cout << "Enter your character:";
    cin >> character;
    switch (character)
    {
    case 'a':
        cout << "Character is vowel" << endl;
        break;
    case 'e':
        cout << "Character is vowel" << endl;
        break;
    case 'i':
        cout << "Character is vowel" << endl;
        break;
    case 'o':
        cout << "Character is vowel" << endl;
        break;
    case 'u':
        cout << "Character is vowel" << endl;
        break;
    case 'A':
        cout << "Character is vowel" << endl;
        break;
    case 'E':
        cout << "Character is vowel" << endl;
        break;
    case 'I':
        cout << "Character is vowel" << endl;
        break;
    case 'O':
        cout << "Character is vowel" << endl;
        break;
    case 'U':
        cout << "Character is vowel" << endl;
        break;
    default:
        cout << "Character is consonent" << endl;
        break;
    }
}
int main()
{
    alpha();
    return 0;
}