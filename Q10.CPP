#include <iostream>
using namespace std;

class Student
{
public:
    string name;          // instance variable
    static int count;     // static variable

    Student(string n)
    {
        name = n;
        count++;          // हर object बनने पर count बढ़ेगा
    }

    void display()
    {
        cout << "Name: " << name << endl;
    }

    static void showCount()
    {
        cout << "Total Students: " << count << endl;
    }
};

int Student::count = 0;   // static variable initialization

int main()
{
    Student s1("Dhruv");
    Student s2("RaCHIT");
    Student s3("PANKAJ");

    s1.display();
    s2.display();
    s3.display();

    Student::showCount();

    return 0;
}
