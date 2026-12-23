#include <iostream>
using namespace std;
class student{
    private:
    string name;
    int rollno;
    int marks;
    public:
    student(string n,int r,int m){
       this-> name=n;
       this-> rollno=r;
       this-> marks=m;
    }
void display(){
    cout<<"name : "<<name<<endl;
cout<<"roll number :"<<rollno<<endl;
cout<<"marks : "<<marks<<endl;
}
int getMarks(){
    return marks;
}
};
int main(){
    int n;
    cout<<"enter the no. of students"<<endl;
    cin>>n;
    student**students=new student*[n];
    for(int i=0;i<n;i++){
        string name;
        int rollno;
        int marks;
        cout<<"enter the student details"<<i+1<<endl;
        cout<<"name : "<<endl;
        cin>>name;
        cout<<"rollnumber :"<<endl;
        cin>>rollno;
        cout<<"marks :"<<endl;
        cin>>marks;
       students[i]=new student(name,rollno,marks);
    }
    cout<<"students details"<<endl;
    for(int i=0;i<n;i++){
    students[i]->display();

}
student* highest = students[0];

    for (int i = 1; i < n; i++) {
        if (students[i]->getMarks() > highest->getMarks()) {
            highest = students[i];
        }
    }
    cout << "\n--- Student with Highest Marks ---\n";
    highest->display();
    for (int i = 0; i < n; i++) {
        delete students[i];
    }
    delete[] students;
}