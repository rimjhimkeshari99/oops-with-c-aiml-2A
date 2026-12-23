
#include <iostream>
using namespace std;

class Number {
    int value;

public:
    // Basic type to class type
    Number(int x) {
        value = x;
    }

    // Class type to basic type
    operator int() {
        return value;
    }

    void display() {
        cout << "Value = " << value << endl;
    }
};

int main() {
    int x = 50;

    // Basic to class conversion
    Number n = x;

    cout << "Basic to Class Conversion: ";
    n.display();

    // Class to basic conversion
    int y = n;

    cout << "Class to Basic Conversion: " << y << endl;

    return 0;
}
