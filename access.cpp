#include <iostream>
using namespace std;

class Base
{
private:
    int Base_private;

protected:
    int Base_protected;

public:
    int Base_public;

    void setBasenum(int n1, int n2, int n3)
    {
        Base_private = n1;
        Base_protected = n2;
        Base_public = n3;
    }

    void display()
    {
        cout << "Private: " << Base_private << endl;
        cout << "Protected: " << Base_protected << endl;
        cout << "Public: " << Base_public << endl;
    }
};

class Derived : public Base
{
public:
    void setDerivedNum(int n1, int n2)
    {
        // Base_private = n1; ❌ NOT ALLOWED

        Base_protected = n1; // ✔ allowed
        Base_public = n2;    // ✔ allowed
    }
};

int main()
{
    Base base;

    // base.Base_private = 1;    ❌ NOT ALLOWED
    // base.Base_protected = 2;  ❌ NOT ALLOWED

    base.Base_public = 3; // ✔ allowed

    base.setBasenum(1, 2, 3);

    base.display();

    return 0;
}