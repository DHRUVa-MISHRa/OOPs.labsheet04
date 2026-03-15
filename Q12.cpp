#include <iostream>
using namespace std;

class Library
{
public:
    class Member
    {
    public:
        string name;

        void getMember()
        {
            cout << "Enter member name: ";
            cin >> name;
        }

        void showMember()
        {
            cout << "Library Member: " << name;
        }
    };
};

int main()
{
    Library::Member m;

    m.getMember();
    m.showMember();

    return 0;
}
