#include <iostream>
using namespace std;
class Base {
public:
    void func() {
        cout << "Base print" << endl;
    }
};
class Derived : public Base {
public:
    void func() {
        cout << "Derived print" << endl;
    }
};
int main() {
    Base *b; // base class pointer
    Derived d; // derived class object
    b = &d; // base class pointer points to derived class object
    b->func(); // calls base class function
}