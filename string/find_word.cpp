// Find a word in a sentence using standard string method.
#include <iostream>
#include <string>
using namespace std;
int main()
{
    string word, sentence;
    cout << "Enter a sentence:";
    getline(cin, sentence);
    cout << "Enter word to find:";
    cin >> word;
    if (sentence.find(sentence) == string::npos)
    {
        cout << "Word not found:";
    }
    else
    {
        cout << "Word found:";
    }
    return 0;
}