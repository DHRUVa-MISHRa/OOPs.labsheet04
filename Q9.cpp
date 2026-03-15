#include <iostream>
using namespace std;

class Demo
{
public:
    void show()
    {
        cout << "This is Non-Static Method" << endl;
    }

    static void display()
    {
        cout << "This is Static Method" << endl;
    }
};

int main()
{
    Demo obj;

    obj.show();

    Demo::display();

    return 0;
}
