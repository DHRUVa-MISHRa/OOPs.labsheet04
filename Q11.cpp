
#include <iostream>
using namespace std;

class Outer
{
public:
    class Inner   // nested class
    {
    public:
        void show()
        {
            cout << "This is Inner class method";
        }
    };
};

int main()
{
    Outer::Inner obj;   // Inner class object
    obj.show();

    return 0;
}
