#include <iostream>
#include <vector>
#include <string>
#include <limits>
#include <iomanip>

using namespace std;

class Customer {
public:
    int id;
    string name;
    string contact;

    Customer(int id, string name, string contact)
        : id(id), name(name), contact(contact) {}

    void display() {
        cout << "\n--- Customer Details ---\n";
        cout << "Customer ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Contact: " << contact << endl;
        cout << "------------------------\n";
    }
};

class Cab {
public:
    int id;
    string driverName;
    string licensePlate;

    Cab(int id, string driverName, string licensePlate)
        : id(id), driverName(driverName), licensePlate(licensePlate) {}

    void display() {
        cout << "\n--- Cab Details ---\n";
        cout << "Cab ID: " << id << endl;
        cout << "Driver Name: " << driverName << endl;
        cout << "License Plate: " << licensePlate << endl;
        cout << "--------------------\n";
    }
};

class Booking {
public:
    int id;
    int customerId;
    int cabId;
    string date;
    double amount;

    Booking(int id, int customerId, int cabId, string date, double amount)
        : id(id), customerId(customerId), cabId(cabId), date(date), amount(amount) {}

    void display() {
        cout << "\n--- Booking Details ---\n";
        cout << "Booking ID: " << id << endl;
        cout << "Customer ID: " << customerId << endl;
        cout << "Cab ID: " << cabId << endl;
        cout << "Date: " << date << endl;
        cout << "Amount: $" << amount << endl;
        cout << "-----------------------\n";
    }

    void printReceipt() {
        cout << "\n--- Booking Receipt ---\n";
        cout << "Booking ID: " << id << endl;
        cout << "Customer ID: " << customerId << endl;
        cout << "Cab ID: " << cabId << endl;
        cout << "Date: " << date << endl;
        cout << "Amount: $" << amount << endl;
        cout << "------------------------\n";
    }
};

class CustomerManagement {
public:
    vector<Customer> customers;

    void addCustomer(int id, string name, string contact) {
        customers.push_back(Customer(id, name, contact));
        cout << "Customer added successfully." << endl;
    }

    void displayCustomers() {
        for (auto& customer : customers) {
            customer.display();
        }
    }
};

class CabManagement {
public:
    vector<Cab> cabs;

    void addCab(int id, string driverName, string licensePlate) {
        cabs.push_back(Cab(id, driverName, licensePlate));
        cout << "Cab added successfully." << endl;
    }

    void displayCabs() {
        for (auto& cab : cabs) {
            cab.display();
        }
    }
};

class BookingsManagement {
public:
    vector<Booking> bookings;

    void addBooking(int id, int customerId, int cabId, string date, double amount) {
        Booking newBooking(id, customerId, cabId, date, amount);
        bookings.push_back(newBooking);
        cout << "Booking added successfully." << endl;
        newBooking.printReceipt();
    }

    void displayBookings() {
        for (auto& booking : bookings) {
            booking.display();
        }
    }
};

class ChargesBill {
public:
    void calculateBill(vector<Booking>& bookings) {
        double totalAmount = 0;
        for (auto& booking : bookings) {
            totalAmount += booking.amount;
        }
        cout << "\n--- Billing Summary ---\n";
        cout << "Total amount to be paid: $" << totalAmount << endl;
        cout << "------------------------\n";
    }
};

void clearInput() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

int main() {
    CustomerManagement customerMgmt;
    CabManagement cabMgmt;
    BookingsManagement bookingMgmt;
    ChargesBill chargesBill;

    int choice;
    do {
        cout << "\nMenu\n";
        cout << "1. Customer Management\n";
        cout << "2. Cabs Management\n";
        cout << "3. Bookings Management\n";
        cout << "4. Charges & Bill\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (cin.fail() || choice < 1 || choice > 5) {
            clearInput();
            cout << "Invalid input. Please enter a number between 1 and 5." << endl;
            continue;
        }

        switch (choice) {
            case 1: {
                int subChoice;
                cout << "1. Add Customer\n";
                cout << "2. Display Customers\n";
                cout << "Enter your choice: ";
                cin >> subChoice;

                if (cin.fail() || (subChoice != 1 && subChoice != 2)) {
                    clearInput();
                    cout << "Invalid input. Please enter 1 or 2." << endl;
                    continue;
                }

                if (subChoice == 1) {
                    int id;
                    string name, contact;
                    cout << "Enter Customer ID: ";
                    cin >> id;
                    if (cin.fail()) {
                        clearInput();
                        cout << "Invalid input. Please enter a valid ID." << endl;
                        continue;
                    }
                    cout << "Enter Customer Name: ";
                    cin >> ws;
                    getline(cin, name);
                    cout << "Enter Customer Contact: ";
                    cin >> contact;
                    customerMgmt.addCustomer(id, name, contact);
                } else if (subChoice == 2) {
                    customerMgmt.displayCustomers();
                } else {
                    cout << "Invalid choice. Please enter 1 or 2." << endl;
                }
                break;
            }
            case 2: {
                int subChoice;
                cout << "1. Add Cab\n";
                cout << "2. Display Cabs\n";
                cout << "Enter your choice: ";
                cin >> subChoice;

                if (cin.fail() || (subChoice != 1 && subChoice != 2)) {
                    clearInput();
                    cout << "Invalid input. Please enter 1 or 2." << endl;
                    continue;
                }

                if (subChoice == 1) {
                    int id;
                    string driverName, licensePlate;
                    cout << "Enter Cab ID: ";
                    cin >> id;
                    if (cin.fail()) {
                        clearInput();
                        cout << "Invalid input. Please enter a valid ID." << endl;
                        continue;
                    }
                    cout << "Enter Driver Name: ";
                    cin>>ws;
                    getline(cin, driverName);
                    cout << "Enter License Plate: ";
                    cin >> licensePlate;
                    cabMgmt.addCab(id, driverName, licensePlate);
                } else if (subChoice == 2) {
                    cabMgmt.displayCabs();
                }
                break;
            }
            case 3: {
                int subChoice;
                cout << "1. Add Booking\n";
                cout << "2. Display Bookings\n";
                cout << "Enter your choice: ";
                cin >> subChoice;

                if (cin.fail() || (subChoice != 1 && subChoice != 2)) {
                    clearInput();
                    cout << "Invalid input. Please enter 1 or 2." << endl;
                    continue;
                }

                if (subChoice == 1) {
                    int id, customerId, cabId;
                    string date;
                    double amount;
                    cout << "Enter Booking ID: ";
                    cin >> id;
                    if (cin.fail()) {
                        clearInput();
                        cout << "Invalid input. Please enter a valid ID." << endl;
                        continue;
                    }
                    cout << "Enter Customer ID: ";
                    cin >> customerId;
                    if (cin.fail()) {
                        clearInput();
                        cout << "Invalid input. Please enter a valid ID." << endl;
                        continue;
                    }
                    cout << "Enter Cab ID: ";
                    cin >> cabId;
                    if (cin.fail()) {
                        clearInput();
                        cout << "Invalid input. Please enter a valid ID." << endl;
                        continue;
                    }
                    cout << "Enter Date (YYYY-MM-DD): ";
                    cin >> ws;
                    getline(cin, date);
                    cout << "Enter Amount: ";
                    cin >> amount;
                    if (cin.fail()) {
                        clearInput();
                        cout << "Invalid input. Please enter a valid amount." << endl;
                        continue;
                    }
                    bookingMgmt.addBooking(id, customerId, cabId, date, amount);
                } else if (subChoice == 2) {
                    bookingMgmt.displayBookings();
                }
                break;
            }
            case 4: {
                int totalBookings = bookingMgmt.bookings.size();
                double totalAmount = 0;
                for (auto& booking : bookingMgmt.bookings) {
                    totalAmount += booking.amount;
                }
                double averageAmount = totalBookings > 0 ? totalAmount / totalBookings : 0;

                cout << "\n--- Billing Summary ---\n";
                cout << "Total bookings: " << totalBookings << endl;
                cout << "Total amount to be paid: $" << totalAmount << endl;
                cout << "Average amount per booking: $" << averageAmount << endl;
                cout << "------------------------\n";
                break;
            }

            case 5:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice. Please enter a number between 1 and 5." << endl;
                break;
            }
        } while (choice != 5);

    return 0;
}

