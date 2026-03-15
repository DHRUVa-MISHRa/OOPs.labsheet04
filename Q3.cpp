#include <iostream>
using namespace std;

class Parent
{
protected:
    int number;   

public:
    void setNumber(int n)
    {
        number = n;
    }
};

class Child : public Parent
{
public:
    void display()
    {
        cout << "Number is: " << number << endl;
    }
};

int main()
{
    Child obj;

    obj.setNumber(50);
    obj.display();

    return 0;
}
