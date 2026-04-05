#include <iostream>
using namespace std;

class Person {
public:
    string name;
    int age;

    Person() { name="Unknown"; age=0; }
    Person(string n) { name=n; age=0; }
    Person(string n,int a) { name=n; age=a; }

    void show() {
        cout << name << " " << age << endl;
    }
};

int main() {
    Person p1, p2("Ali"), p3("Sara",20);

    p1.show();
    p2.show();
    p3.show();
}