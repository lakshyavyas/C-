#include <iostream>
using namespace std;
#include <cstring>
class student
{
private:
    int roll_no;
    char *name;
    char *course;

public:
    student()
    {
        roll_no = 0;
        char *name = new char('\0');
        char *course = new char('\0');
    }
    student(int roll_no, const char *name, const char *course)
    {
        this->roll_no = roll_no;
        this->name = new char[strlen(name) + 1];
        strcpy(this->name, name);
        this->course = new char[strlen(course) + 1];
    }
    ~student()
    {
        cout << "Inside the Desctructor of the class";
    }

    void accept()
    {
        char temp_name[100];

        char temp_course[100];
        cout << "Enter the roll no" << endl;
        cin >> roll_no;
        cout << "Enter the name of student" << endl;
        cin >> temp_name;

        cout << "Enter the course name" << endl;
        cin >> temp_course;
        // delete[]name;
        // delete[]course;
        this->name = new char[strlen(temp_name) + 1];
        strcpy(this->name, temp_name);
        this->course = new char[strlen(temp_course) + 1];
        strcpy(this->course, temp_course);
        cout << "After";
    }
    void display()
    {
        cout << "Inside display" << endl;
        // cout<<"The roll number of the student is"<<this->roll_no;
        cout << "The name of the student is " << name << endl;
        cout << "The roll number of the student is" << this->roll_no << endl;
        cout << "The Course name of the student is" << this->course << endl;
    }
    void find (int roll)
    {
        if (this->roll_no == roll)
        {
            cout << "The name of the student is" << this->name;
        }
        else
        {
            return;
        }
    }
};
int main()
{
    int x;
    cout << "Enter the number of students" << endl;
    cin >> x;
    student *s[x];
    for (int i = 0; i < x; i++)
    {
        s[i] = new student();
        s[i]->accept();
    }
    for (int i = 0; i < x; i++)
    {
        s[i]->display();
    }
    int y;
    cout << "Enter the roll no to find student " << endl;
    cin >> y;
    for (int i = 0; i < x; i++)
    {
        s[i]->find(y);
    }
}
