#include <iostream>
#include <string>
#include <iomanip>
#include <algorithm>
using namespace std;

struct Record {
    string customer;
    string model;
    int year;
    double mileage;
    double price;
};

double calculateTotalSales(const Record arr[], int size);
void searchByCustomer(const Record arr[], int size, const string &name);

int main() {
    const int SIZE = 6;
    Record sales[SIZE] = {
        {"Alice Johnson", "Toyota Corolla", 2020, 15000, 18000},
        {"Bob Smith", "Honda Civic", 2019, 20000, 17000},
        {"Charlie Lee", "Tesla Model 3", 2021, 5000, 35000},
        {"Diana Perez", "Ford Focus", 2018, 30000, 14000},
        {"Ethan Brown", "Chevrolet Malibu", 2022, 2000, 22000},
        {"Fiona White", "BMW X5", 2020, 10000, 45000}
    };

    Record list[SIZE];
    for (int i = 0; i < SIZE; i++) {
        list[i] = sales[i];
    }

    cout << fixed << setprecision(2);
    cout << "Total Sales: $" << calculateTotalSales(list, SIZE) << endl;
    cout << "(Press Enter, then type customer name to search)" << endl;

    cin.ignore();
    string name;
    cout << "Enter customer name to search: ";
    getline(cin, name);

    searchByCustomer(list, SIZE, name);
    return 0;
}

double calculateTotalSales(const Record arr[], int size) {
    double total = 0.0;
    for (int i = 0; i < size; i++) {
        total += arr[i].price;
    }
    return total;
}

void searchByCustomer(const Record arr[], int size, const string &name) {
    string searchName = name;
    transform(searchName.begin(), searchName.end(), searchName.begin(), ::tolower);

    bool found = false;
    for (int i = 0; i < size; i++) {
        string customerLower = arr[i].customer;
        transform(customerLower.begin(), customerLower.end(), customerLower.begin(), ::tolower);

        if (customerLower == searchName) {
            cout << "Customer: " << arr[i].customer << endl;
            cout << "Model: " << arr[i].model << endl;
            cout << "Year: " << arr[i].year << endl;
            cout << "Mileage: " << arr[i].mileage << endl;
            cout << "Price: $" << fixed << setprecision(2) << arr[i].price << endl;
            found = true;
            break;
        }
    }
    if (!found) {
        cout << "No record found for customer: " << name << endl;
    }
}
