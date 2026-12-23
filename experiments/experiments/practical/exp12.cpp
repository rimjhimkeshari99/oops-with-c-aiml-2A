#include <iostream>
using namespace std;
class complex{
    private:
    int real;
    int imag;
    public:
    complex(int r=0,int i=0){
        real=r;
        imag=i;
    }
    void operator -(){
        real=-real;
        imag=-imag;
    }
    complex operator +(complex c){
        complex temp;
        temp.real=real+c.real;
        temp.imag=imag+c.imag;
        return temp;
    }
    void display(){
        cout<<real<<"+"<<imag<<"i"<<endl;
    }
};
int main(){
    complex c1(2,3),c2(4,5),c3;
    cout<<"unary operator"<<endl;
    -c1;
    c1.display();
    cout<<"binary operator"<<endl;
    c1.display();
    c2.display();
    c3=c1+c2;
    c3.display();
    return 0;
}
