
#include <iostream>
using namespace std;

// Single Inheritance
class Person {
public:
    void showPerson() {
        cout << "I am a Person." << endl;
    }
};

class Student : public Person {
public:
    void showStudent() {
        cout << "I am a Student." << endl;
    }
};

// Multilevel Inheritance
class Result : public Student {
public:
    void showResult() {
        cout << "Student Result: Passed" << endl;
    }
};

int main() {
    cout << "Single Inheritance:" << endl;

    Student s;
    s.showPerson();
    s.showStudent();

    cout << "\nMultilevel Inheritance:" << endl;

    Result r;
    r.showPerson();
    r.showStudent();
    r.showResult();

    return 0;
}
