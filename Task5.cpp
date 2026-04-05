#include <iostream>
using namespace std;

struct Address {
    string street, city;
    int postalCode;
};

class Hospital {
public:
    string name;
    Address loc;

    Hospital(string n, Address a) {
        name = n;
        loc = a;
    }

    void display() {
        cout << name << " " << loc.city << endl;
    }
};

int main() {
    Address a = {"Street1","Lahore",54000};
    Hospital h("City Hospital", a);
    h.display();
}