// Store and print three student details using an array of structure.
#include <iostream>
using namespace std;
void i_student(struct student s[]);
void o_student(struct student s[]);
typedef struct student
{
    string name;
    int ID;
    int age;
    string course;
    int sem;
    string college;
    string mob;
    string address;
} s;
void i_student(struct student s[3])
{
    for (int i = 0; i < 3; i++)
    {
        cout << "<----------- Enter Student " << i + 1 << " Details ------------>" << endl;
        cout << "Enter name:";
        getline(cin, s[i].name);
        cout << "Enter ID:";
        cin >> s[i].ID;
        cout << "Enter age:";
        cin >> s[i].age;
        cout << "Enter course:";
        cin >> s[i].course;
        cout << "Enter sem:";
        cin >> s[i].sem;
        cin.ignore();
        cout << "Enter college:";
        getline(cin, s[i].college);
        cout << "Enter mob no:";
        cin >> s[i].mob;
        cin.ignore();
        cout << "Enter address:";
        getline(cin, s[i].address);
        cout << endl;
    }
}
void o_student(struct student s[3])
{
    for (int i = 0; i < 3; i++)
    {
        cout << "<----------- Student " << i + 1 << " Details ------------>" << endl;
        cout << "Name :" << s[i].name << endl;
        cout << "ID :" << s[i].ID << endl;
        cout << "Age :" << s[i].age << endl;
        cout << "Course :" << s[i].course << endl;
        cout << "Sem :" << s[i].sem << endl;
        cout << "College:" << s[i].college << endl;
        cout << "Mob no:" << s[i].mob << endl;
        cout << "Address :" << s[i].address << endl;
    }
}
int main()
{
    s s[3];
    i_student(s);
    o_student(s);
    return 0;
}