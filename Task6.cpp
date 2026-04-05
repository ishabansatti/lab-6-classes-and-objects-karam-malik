#include <iostream>
using namespace std;

class Box {
public:
    int l,w,h;

    int volume() {
        return l*w*h;
    }
};

Box largerBox(Box a, Box b) {
    if (a.volume() > b.volume())
        return a;
    else
        return b;
}

int main() {
    Box b1={4,1,9}, b2={8,3,3};
    Box result = largerBox(b1,b2);

    cout <<"Larger one is: "<< result.l << " " << result.w << " " << result.h;
}