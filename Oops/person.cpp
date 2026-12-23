// Demonstrate public ,private and protected access.
#include <iostream>
using namespace std;
class person
{
protected:
    string *name;
    int *age;
    string *address;

public:
    person();
    void input();
    ~person();
};

person::person()
{
    name = new string;
    age = new int;
    address = new string;
}

person::~person()
{
    delete name, age, address;
}

void person::input()
{
    cout << "Enter name :";
    getline(cin, *name);
    cout << "Enter age :";
    cin >> *age;
    cin.ignore();
    cout << "Enter address :";
    getline(cin, *address);
}
class student : public person
{
protected:
    int *rollno;
    string *standard;
    string *school;

public:
    student();
    void s_input();
    void result();
    ~student();
};
student::student()
{
    rollno = new int;
    standard = new string;
    school = new string;
}

void student::s_input()
{
    cout << "Enter rollno :";
    cin >> *rollno;
    cin.ignore();
    cout << "Enter standard :";
    getline(cin, *standard);
    cout << "Enter school :";
    getline(cin, *school);
}

void student::result()
{
    cout << "Name :" << *name << endl;
    cout << "Age :" << *age << endl;
    cout << "Roll no :" << *rollno << endl;
    cout << "Class :" << *standard << endl;
    cout << "School :" << *school << endl;
    cout << "Address :" << *address << endl;
}
student::~student()
{
    delete rollno, standard, school;
}
int main()
{
    student s1;
    s1.input();
    s1.s_input();
    s1.result();
    return 0;
}