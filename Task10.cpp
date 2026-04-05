#include <iostream>
using namespace std;

class Temperature {
private:
    double c;

public:
    Temperature(double x) { c=x; }

    void setCelsius(double x) {
        if(x >= -273.15)
            c = x;
        else
            cout << "Invalid\n";
    }

    double getCelsius() const { return c; }
    double getFahrenheit() const { return (c*9/5)+32; }
    double getKelvin() const { return c+273.15; }
};

int main() {
    Temperature t(25);

    t.setCelsius(-300);

    cout <<"Celsius: "<< t.getCelsius() << endl;
    cout <<"Fahrenheit: "<< t.getFahrenheit() << endl;
    cout <<"Kelvin: "<< t.getKelvin() << endl;
}