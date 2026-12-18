// Use a constructor to initialise an object.
#include <iostream>
using namespace std;
class student
{
private:
    string *name;
    int *roll;
    float *marks;
    char *grade;
    string *college;
    int *college_code;
    string *address;

public:
    student();
    student(int code);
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
    college = new string;
    address = new string;
    college_code = new int;
}
student::student(int code)
{
    *college_code = code;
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
    cout << "Enter college name:";
    getline(cin, *college);
    cout << endl;
    cout << "Enter address:";
    getline(cin, *address);
}
void student::show()
{
    cout << "<-------- Student Details -------->" << endl;
    cout << "Name :" << *name << endl;
    cout << "Roll :" << *roll << endl;
    cout << "Marks :" << *marks << endl;
    cout << "Grade :" << grade << endl;
    cout << "College :" << *college << endl;
    cout << "College code :" << *college_code << endl;
    cout << "Address :" << *address << endl;
}
student::~student()
{
    delete name, roll, marks, grade;
    delete college, college_code, address;
}

int main()
{
    student s1;
    s1.input();
    s1.show();
    return 0;
}