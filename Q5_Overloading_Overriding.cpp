#include <iostream>
using namespace std;

class Base {
public:
    void show() {
        cout << "Base class function" << endl;
    }

    void add(int a, int b) {
        cout << "Sum: " << a + b << endl;
    }

    void add(int a, int b, int c) {
        cout << "Sum: " << a + b + c << endl;
    }
};

class Derived : public Base {
public:
    void show() {
        cout << "Derived class function" << endl;
    }
};

int main() {
    Derived d;

    d.show(); 
    d.add(10, 20);
    d.add(10, 20, 30);

    return 0;
}
