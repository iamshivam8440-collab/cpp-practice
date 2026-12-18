// Create a student struct with name,rollno and marks.
#include <iostream>
using namespace std;
typedef struct student
{
    string name;
    int roll_no;
    double marks[5];
} s;
int main()
{
    s s1;
    cout << "Enter student name:";
    getline(cin, s1.name);
    cout << "Enter roll no.:";
    cin >> s1.roll_no;
    for (int i = 0; i < 5; i++)
    {
        cout << "Enter " << i + 1 << " subject marks:";
        cin >> s1.marks[i];
    }
    cout << "Student Details is:";
    cout << "Name :" << s1.name << endl;
    cout << "Roll no.:" << s1.roll_no << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << "Subject " << i + 1 << " marks :" << s1.marks[i] << endl;
    }
    return 0;
}