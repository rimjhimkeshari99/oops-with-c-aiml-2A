
#include <iostream>
using namespace std;

class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }

    float add(float a, float b) {
        return a + b;
    }

    double add(double a, double b) {
        return a + b;
    }
};

int main() {
    Calculator c;

    cout << "Integer Addition: " << c.add(10, 20) << endl;
    cout << "Float Addition: " << c.add(2.5f, 3.5f) << endl;
    cout << "Double Addition: " << c.add(5.25, 4.75) << endl;

    return 0;
}
