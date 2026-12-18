// Explain union storage sharing with small example.
#include <iostream>
using namespace std;
union student
{
    int roll_no;
    float marks;
    char grade;
};

int main()
{
    student s;
    s.roll_no = 101;
    cout << "Roll no :" << s.roll_no << endl;
    s.marks = 85.4;
    cout << "Marks :" << s.marks << endl;
    s.grade = 'A';
    cout << "Grade :" << s.grade << endl;
    return 0;
}