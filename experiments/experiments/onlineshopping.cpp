#include <iostream>
using namespace std;
class product{
    private:
    double productid;
    string productname;
    int price;
    public:
    product(double i,string n,int p){
        this->productid=i;
        this->productname=n;
        this->price=p;
    }
    double calculateprice(){
        return price;
    }
    double calculateprice(double discount){
        return price-(price*discount/100);
    }
    double calculateprice(double discount,double deliverycharge){
        return price-(price*discount/100)+deliverycharge;
    }
    void display(){
        cout<<"productid :"<<productid<<endl;
cout<<"productname : "<<productname<<endl;
cout<<"price : "<<price;
    }
};
int main(){
      int n;

    cout << "Enter number of products: ";
    cin >> n;

    // Dynamically allocate array of Product pointers
    product** products = new product*[n];

    // Input product details
    for (int i = 0; i < n; i++) {
        int id;
        string name;
        double price;

        cout << "\nEnter details for Product " << i + 1 << ":\n";

        cout << "Product ID: ";
        cin >> id;

        cout << "Product Name: ";
        cin >> name;

        cout << "Price: ";
        cin >> price;

       
        products[i] = new product(id, name, price);
    }

    cout << "\n\n----- PRODUCT DETAILS -----\n";

    for (int i = 0; i < n; i++) {
        products[i]->display();

        cout << "\nPrice without discount: "
             << products[i]->calculateprice();

        cout << "\nPrice after 10% discount: "
             << products[i]->calculateprice(10);

        cout << "\nPrice after 10% discount + Rs.50 delivery: "
             << products[i]->calculateprice(10, 50);

       
    }

    
    for (int i = 0; i < n; i++) {
        delete products[i];
    }

   
    delete[] products;

    return 0;
}