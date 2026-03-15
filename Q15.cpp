#include <iostream>
#include <cstdarg>
using namespace std;

void printStrings(int count, ...)
{
    va_list args;
    va_start(args, count);

    for(int i = 0; i < count; i++)
    {
        char* str = va_arg(args, char*);
        cout << str << endl;
    }

    va_end(args);
}

int main()
{
    cout << "Strings:" << endl;
    printStrings(4, "Apple", "Banana", "Mango", "Orange");
    return 0;
}