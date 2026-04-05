#include <iostream>
using namespace std;

class Rectangle {
public:
    int l, w;
};

void compare(Rectangle a, Rectangle b) {
    if (a.l * a.w > b.l * b.w)
        cout << "Rectangle A is bigger";
    else
        cout << "Rectangle B is bigger";
}

int main() {
    Rectangle r1 = {5, 3};
    Rectangle r2 = {4, 4};

    compare(r1, r2);
}