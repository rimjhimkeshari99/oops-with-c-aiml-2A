#include <iostream>
using namespace std;
class teacher{
    public:
    void showteacher(){
        cout<<"this is teacher class"<<endl;
    }

};
class student:public teacher{
    public:
    void showstudent(){
        cout<<"this is student class"<<endl;
    }
};
class result:public student{
    public:
    void showresult(){
        cout<<"student's results are out"<<endl;
    }
};
int main(){
    student s;
    s.showstudent();
    s.showstudent();
    result r;
    r.showresult();
    r.showstudent();
    r.showteacher();
    return 0;
}