#include <iostream>
using namespace std;
class student{
    private:
    int roll;
    string name;
    double cgpa;
    public:
    student(int r,string n){
     this->roll=r;
     this->name=n;
    }
    student(int r,string n,double c){
       this->roll=r;
       this->name=n;
       this->cgpa=c;
    }
    void updatecgpa(double d){
        this->cgpa=d;

    }

class address{
    private:
    string city;
    string state;
    public:
    address(string s,string g){
        this->city=s;
        this->state=g;
    }
    void displayaddress(){
        cout<<"city :"<<city<<endl;
        cout<<"state : "<<state<<endl;
    }

};
void display(){
    cout<<"roll no. :"<<roll<<endl;
    cout<<"name :"<<name<<endl;
    cout<<"cgpa :"<<cgpa<<endl;
}
};
int main(){
student students[5]={
     student(101, "Riya"),
        student(102, "Ananya", 8.5),
        student(103, "Rahul"),
        student(104, "Aman", 9.1),
        student(105, "Priya")
    };


    students[0].updatecgpa(8.2);
    students[2].updatecgpa(9.0);
    students[4].updatecgpa(8.7);

    cout << "----- STUDENT DETAILS -----" << endl;

    for (int i = 0; i < 5; i++) {
        cout << "\nStudent " << i + 1 << endl;
        students[i].display();
    }



    student::address address1("Ghaziabad", "Uttar Pradesh");
    student::address address2("Delhi", "Delhi");

    cout << "\nAddress 1:" << endl;
    address1.displayaddress();

    cout << "\nAddress 2:" << endl;
    address2.displayaddress();

    return 0;

}