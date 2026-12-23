#include <iostream>
using namespace std;
class student{
    string name;
    int rollno;
    static int count;
    public:
    student(string n,int r){
        name=n;
        rollno=r;
        count++;
    }
    void display(){
        cout<<"name:"<<name<<endl;
        cout<<"rollno:"<<rollno<<endl;
    }

    friend void showcount();
};
int student::count=0;
void showcount(){
    cout<<"count:"<<student::count<<endl;
}
int main(){
    student s1("rimjhim",101);
    student s2("shawsti",102);
    student s3("suman",103);
    s1.display();
    s2.display();
    s3.display();
    showcount();
    return 0;
}