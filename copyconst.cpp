#include <iostream>
using namespace std;
class student{
    string name;
    int marks;
public:
 student(string n,int m){
    name=n;
    marks=m;

 }
 student(){
    cout<<"default constructor called"<<endl;
 }
 student(const student &s){
    name=s.name;
    marks=s.marks;
 }
 void show(){
    cout<<"name:"<<name<<endl;
    cout<<"marks:"<<marks<<endl;
 }
    
};
int main(){
    student s1("rimjhim",90);
    s1.show();
    student s2=s1;
    s2.show();
    student s3;
    student s4=s3;

}