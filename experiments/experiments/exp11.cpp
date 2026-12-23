#include <iostream>
using namespace std;
class complex{
    private:
    int real;
    int imag;
    public:
    complex(int r,int i){
        real=r;
        imag=i;
    }
    void operator-(){
        real=-real;
        imag=-imag;
    }
    complex operator +(complex c){
        complex temp(0,0);
        temp.real=real+c.real;
        temp.imag=imag+c.imag;
        return temp;
    }
    void display(){
        cout<<real<<"+"<<imag<<"i"<<endl;
    }
};
int main(){
    complex c1(3,4);
    complex c2(5,6);
    complex c3=c1+c2;
    cout<<"c1 :";
    c1.display();
    cout<<"c2 :";
    c2.display();
    cout<<"c3 :";
    c3.display();
    cout<<"unary operator"<<endl;
    -c1;
    cout<<"c1 :";
    c1.display();
    
    return 0;

}