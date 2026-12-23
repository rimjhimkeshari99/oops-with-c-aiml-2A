#include <iostream>
#include <string>
using namespace std;

class ServiceRecord {
public:
    string serviceName;
    float serviceCost;

    void read() {
        cout << "Enter Service Name: ";
        cin >> serviceName;

        cout << "Enter Service Cost: ";
        cin >> serviceCost;
    }

    void display() {
        cout << "Service: " << serviceName << endl;
        cout << "Cost: " << serviceCost << endl;
    }
};

class Vehicle {
public:
    string vehicleNumber;
    string ownerName;
    int serviceCount;
    ServiceRecord* services;

    Vehicle(int n) {
        serviceCount = n;

      
        services = new ServiceRecord[serviceCount];

        cout << "Enter Vehicle Number: ";
        cin >> vehicleNumber;

        cout << "Enter Owner Name: ";
        cin >> ownerName;
    }

    void readServices() {
        for (int i = 0; i < serviceCount; i++) {
            cout << "\nEnter details of Service " << i + 1 << endl;
            services[i].read();
        }
    }

    void display() {
        cout << "\n--- Vehicle Details ---" << endl;
        cout << "Vehicle Number: " << vehicleNumber << endl;
        cout << "Owner Name: " << ownerName << endl;

        cout << "\n--- Service Details ---" << endl;

        for (int i = 0; i < serviceCount; i++) {
            cout << "\nService " << i + 1 << endl;
            services[i].display();
        }
    }

    float totalBill() {
        float total = 0;

        for (int i = 0; i < serviceCount; i++) {
            total = total + services[i].serviceCost;
        }

        return total;
    }

  
    ~Vehicle() {
        delete[] services;
        cout << "\nService records memory released." << endl;
    }
};

int main() {
    int n;

    cout << "Enter number of services: ";
    cin >> n;

   
    Vehicle* v = new Vehicle(n);

    // Input services
    v->readServices();

    
    v->display();

   
    cout << "\nTotal Service Bill: " << v->totalBill() << endl;

   
    delete v;

    return 0;
}