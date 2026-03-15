#include <iostream>
using namespace std;

class Demo
{
private:
    static int number;

public:
    static void display()
    {
        cout << "Static variable value: " << number << endl;
    }
};

int Demo::number = []() {
    cout << "Class Loaded: Static variable initialized" << endl;
    return 100;
}();

int main()
{
    Demo::display();
    return 0;
}

