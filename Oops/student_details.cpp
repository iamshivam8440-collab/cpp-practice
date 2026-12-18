// Create a student class with name and marks.
#include <iostream>
using namespace std;
class student
{
private:
    string *name;
    int *roll;
    float *marks;
    char *grade;

public:
    student();
    ~student();
    void input();
    void show();
};

student::student()
{
    name = new string;
    roll = new int;
    marks = new float;
    grade = new char;
}
void student::input()
{
    cout << "Enter name:";
    getline(cin, *name);
    cout << "Enter roll:";
    cin >> *roll;
    cout << "Enter marks:";
    cin >> *marks;
    cout << "Enter grade:";
    cin >> grade;
}
void student::show()
{
    cout << "<-------- Student Details -------->" << endl;
    cout << "Name :" << *name << endl;
    cout << "Roll :" << *roll << endl;
    cout << "Marks :" << *marks << endl;
    cout << "Grade :" << grade << endl;
}
student::~student()
{
    delete name, roll, marks, grade;
}

int main()
{
    student s1;
    s1.input();
    s1.show();
    return 0;
}