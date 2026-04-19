#include <iostream>
#include <vector>
#include <fstream> // for file handling
using namespace std;


// =============== OWNER CLASS ===============

// Stores business owner's details
class Owner {
public:
    string name, address, phone, email;

    void display() {
        cout << "Owner: " << name << endl;
        cout << "Address: " << address << endl;
        cout << "Phone: " << phone << endl;
        cout << "Email: " << email << endl;
    }
};

// =============== PRODUCT CLASS ===============
// Represents a product
class Product {
public:
    int id;
    string name;
    double price;

    // Displays product details
    void display() {
        cout << "ID: " << id << "\n"
             << "Name: " << name << "\n"
             << "Price: " << price << endl;
    }
};

// =============== APPOINTMENT CLASS ===============
// Stores customer order/booking
class Appointment {
public:
    string customerName, date, time, productName;

    // Displays appointment details
    void display() {
        cout << customerName << " | "
             << productName << " | "
             << date << "  " << time << endl;
    }
};

// =============== BUSINESS CLASS ===============
// Stores all the business information
class Business {
public:
    string name = "Seven";
    string regNumber = "A00019091";
    Owner owner;

    vector<Product> products;
    vector<Appointment> appointments;
};


// =============== BUSINESS PRODUCT MANAGEMENT FUNCTIONS ===============

// =============== Add Product Function ===============
void addProduct(Business &b) {
    Product p;
    cout << "Enter product ID: "; cin >> p.id;

    cout << "Enter product name: "; cin >> p.name;

    cout << "Enter price: "; cin >> p.price;

    if (p.price < 0) {
        cout << "Invalid price\n";
        return;
    }

    b.products.push_back(p);
}

// =============== View Product Function ===============
void viewProducts(Business &b) {
    for (Product &p : b.products) {
        p.display();
    }
}

// =============== Filter Products Function ===============
/*
void filterProducts(Business &b) {
    if (p.price > 50.0) {
        p.display();
    }
}
*/

// =============== Delete Product Function ===============
void deleteProduct(Business &b) {
    int id;
    cout << "Enter product ID to delete: "; cin >> id;

    for (int i = 0; i < b.products.size(); i++) {
        if (b.products[i].id == id) {
            b.products.erase(b.products.begin() + i);
            cout << "Product deleted.\n";
            return;
        }
    }
    cout << "Product not found.\n";
}



// =============== APPOINTMENT MANAGEMENT FUNCTIONS ===============
// Schedule, modify, and cancel appointments for services.
// Link appointments to specific products and services.
// View upcoming appointments and appointment details


// =============== Create Appointment Function ===============
void addAppointment(Business &b) {
    Appointment a;

    cout << "Customer name: "; cin >> a.customerName;

    cout << "Product: "; cin >> a.productName;

    cout << "Date: "; cin >> a.date;

    cout << "Time: "; cin >> a.time;

    b.appointments.push_back(a);
}

// =============== View Appointment Function ===============
void viewAppointments(Business &b) {
    for (Appointment a : b.appointments) {
        a.display();
    }
}


// =============== OWNER MANAGEMENT FUNCTIONS ===============

// =============== Set up Function ===============
void setOwner(Business &b) {
    cout << "Enter owner name: "; cin >> b.owner.name;

    cout << "\nEnter address: "; cin >> b.owner.address;

    cout << "\nEnter phone: "; cin >> b.owner.phone;

    cout << "\nEnter email: "; cin >> b.owner.email;
}

// =============== View Owner Function ===============
void viewOwner(Business &b) {
    b.owner.display();
}


// =============== FILE FUNCTIONS ===============
void saveProducts(Business &b) {
    ofstream file("products.txt");
    file << b.name << " " << b.regNumber << endl;

    for (Product p : b.products) {
        file << p.id << " " << p.name << " " << p.price << endl;
    }
}

// =============== Save Details Function ===============
void loadProducts(Business &b) {
    ifstream file("products.txt");
    Product p;

    while (file >> p.id >> p.name >> p.price) {
        b.products.push_back(p);
    }
}

// =============== Save Appointments Function ===============
void saveAppointments(Business &b) {
    ofstream file("appointments.txt");
    file << b.name << " " << b.regNumber << endl;

    for (Appointment a : b.appointments) {
        file << a.customerName << " " << a.productName 
             << " " << a.date << " " << a.time << endl;
    }
}

// =============== Save Details Function ===============
void saveOwner(Business &b) {
    ofstream file("owner.txt");
    file << b.name << " " << b.regNumber << endl;

    file << b.owner.name << endl;
    file << b.owner.address << endl;
    file << b.owner.phone << endl;
    file << b.owner.email << endl;
}


main() {

}