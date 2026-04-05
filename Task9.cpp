#include <iostream>
using namespace std;

class BankAccount {
private:
    string acc;
    double balance;
    int pin;

public:
    BankAccount(string a,double b,int p) {
        acc=a; balance=b; pin=p;
    }

    void deposit(double amt) {
        balance += amt;
    }

    void withdraw(double amt,int p) {
        if(p==pin && amt<=balance)
            balance -= amt;
        else
            cout << "Error\n";
    }

    double getBalance() const {
        return balance;
    }
};

int main() {
    BankAccount b("123",1000,1111);

    b.deposit(500);
    b.withdraw(300,1111);

    cout <<"Current Balance= "<< b.getBalance();
}