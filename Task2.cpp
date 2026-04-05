#include <iostream>
using namespace std;

class Book {
public:
    string title;
    string author;
    double price;

    void display() {
        cout << "Title: " << title << endl<<" Author: " <<  author <<endl<< " Price: " << price << endl;
    }
};

int main() {
    Book shelf[3];

    shelf[0].title = "Madame Bovary";
    shelf[0].author = "Gustave Flaubert";
    shelf[0].price = 1450.0;

    shelf[1].title = "Ulysses";
    shelf[1].author = "James Joyce";
    shelf[1].price = 8180.0;

    shelf[2].title = "The Tempest";
    shelf[2].author = "William Shakespeare";
    shelf[2].price = 5900.0;

    for (int i = 0; i < 3; i++) {
        shelf[i].display();
    }
    return 0;
}