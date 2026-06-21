#include<iostream>
#include<string>
using namespace std;

class Customer 
{
public:
    string name;
    string phone;

    Customer(string n = "", string p = "")
    {
        name = n;
        phone = p;
    }

    void getCustomerInfo() 
    {
        cout << "\nEnter Customer Name: ";
                  
        getline(cin, name);
        cin.ignore();
      

        cout << "Enter Phone Number: ";
        getline(cin, phone);
        
    }

    void showCustomerInfo() 
    {
        cout << "Customer Name: " << name << endl;
        cout << "Phone Number: " << phone << endl;
    }
};

class Vehicle 
{
public:
    string name;
    int rentPerDay;

    Vehicle(string n = "Unknown Vehicle", int r = 0)
    {
        name = n;
        rentPerDay = r;
    }

    virtual void info()
    {
        cout << "Vehicle: " << name << endl;
        cout << "Rent per day: " << rentPerDay << endl;
    }
};


class Car : public Vehicle
{
public:
    Car() : Vehicle("Car", 5000) {}
    void info() override
    {
        cout << "Vehicle Type: Car" << endl;
        cout << "Rent per day: Rs. " << rentPerDay << endl;
    }
};

class Bike : public Vehicle 
{
public:
    Bike() : Vehicle("Bike", 2000) {}
    void info() override 
    {
        cout << "Vehicle Type: Bike" << endl;
        cout << "Rent per day: Rs. " << rentPerDay << endl;
    }
};

class Truck : public Vehicle
{
public:
    Truck() : Vehicle("Truck", 8000) {}
    void info() override 
    {
        cout << "Vehicle Type: Truck" << endl;
        cout << "Rent per day: Rs. " << rentPerDay << endl;
    }
};


int main()
{
    Vehicle* v;
    int choice, days;
    char again;
    int discountChoice;
    float discount;

    do
    {
        Customer c;

        cout << "\n Welcome to ABS VEHICLE RENTAL SYSTEM " << endl;
        cout << "\n All the rent of the vehicles are without Fuel and Driver. " << endl;
        c.getCustomerInfo();

        cout << "1. Rent a Car" << endl;
        cout << "2. Rent a Bike" << endl;
        cout << "3. Rent a Truck" << endl;
        cout << "Choose a vehicle: ";
        cin >> choice;

        if (choice == 1) 
        {
            v = new Car();
        }
        else if (choice == 2)
        {
            v = new Bike();
        }
        else if (choice == 3) 
        {
            v = new Truck();
        }
        else
        {
            cout << "Invalid choice!" << endl;
            continue;
        }

        v->info();

        cout << "\nEnter number of days to rent: ";
        cin >> days;

        float total = v->rentPerDay * days;

        cout << "\nDo you want to apply discount? (1 = Yes, 2 = No): ";
        cin >> discountChoice;

        if (discountChoice == 1) 
        {
            cout << "Enter discount percentage: ";
            cin >> discount;
            if(discount<20)
            {
                total -= (total * (discount / 100));
            }
        }

    
        cout << "\n---------- RENTAL BILL ----------" << endl;
        c.showCustomerInfo();
        cout << "Vehicle: " << v->name << endl;
        cout << "Days: " << days << endl;
        cout << "Final Rent: Rs. " << total << endl;
        cout << endl << endl;

        delete v;

        cout << "\nDo you want to rent again? (yes/no): ";
        cin >> again;

    } while (again == 'yes' || again == 'Yes');

    cout << "\nThank you for using ABS Vehicle Rental System!" << endl;
    return 0;
}
