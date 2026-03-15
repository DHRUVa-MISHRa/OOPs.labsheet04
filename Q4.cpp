#include <iostream>
using namespace std;

class Student
{
    int marks;   

public:
    void setMarks(int m)
    {
        marks = m;
    }

    void showMarks()
    {
        cout << "Marks: " << marks << endl;
    }
};

class Result
{
public:
    void display()
    {
        Student s;
        s.setMarks(85);
        s.showMarks();
    }
};

int main()
{
    Result r;
    r.display();

    return 0;
}
