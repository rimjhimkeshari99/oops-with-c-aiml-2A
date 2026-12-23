#include <iostream>
using namespace std;

class number {
private:
    int a;

public:
    // Parameterized constructor
    number(int x) {
        a = x;
    }

    // Function to add two objects
    number add(number n) {
        number temp(0);
        temp.a = a + n.a;
        return temp;
    }

    // Display function
    void display() {
        cout << "The value of a is: " << a << endl;
    }
};

int main() {
    number n1(5);
    number n2(10);

    number n3 = n1.add(n2);

    n3.display();

    return 0;
}