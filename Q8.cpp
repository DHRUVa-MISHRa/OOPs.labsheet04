#include <iostream>
using namespace std;

class MathUtils
{
public:
    static int add(int a, int b)
    {
        return a + b;
    }

    static int subtract(int a, int b)
    {
        return a - b;
    }

    static int multiply(int a, int b)
    {
        return a * b;
    }

    static int divide(int a, int b)
    {
        return a / b;
    }
};

int main()
{
    cout << "Addition: " << MathUtils::add(10, 5) << endl;
    cout << "Subtraction: " << MathUtils::subtract(10, 5) << endl;
    cout << "Multiplication: " << MathUtils::multiply(10, 5) << endl;
    cout << "Division: " << MathUtils::divide(10, 5) << endl;

    return 0;
}
