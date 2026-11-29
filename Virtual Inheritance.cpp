#include <iostream>
using namespace std;

// Parent class
class A
{
public:
    int x = 10;
};

// Virtual inheritance
class B : virtual public A
{
};

// Virtual inheritance
class C : virtual public A
{
};

// Child class
class D : public B, public C
{
};

int main()
{
    D obj;

    cout << "Value of x = " << obj.x;

    return 0;
}
