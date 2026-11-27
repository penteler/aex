
#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <iomanip>
#include <sstream>
#include <limits>
#include <cctype>

using namespace std;

// ================= CUSTOMER CLASS =================

class Customer {
private:
    int customerID;
    string name, address, mobile, email;

public:
    Customer() : customerID(0) {}

    Customer(int id, string n, string a,
             string m, string e) {
        customerID = id;
        name = n;
        address = a;
        mobile = m;
        email = e;
    }

    int getID() const { return customerID; }
    string getName() const { return name; }
    string getMobile() const { return mobile; }

    void setName(string n) { name = n; }
    void setAddress(string a) { address = a; }
    void setMobile(string m) { mobile = m; }
    void setEmail(string e) { email = e; }

    void display() const {
        cout << "\nCustomer ID: " << customerID;
        cout << "\nName: " << name;
        cout << "\nAddress: " << address;
        cout << "\nMobile: " << mobile;
        cout << "\nEmail: " << email << "\n";
    }
};

// ================= VEHICLE CLASS =================

class Vehicle {
private:
    int vehicleID;
    int customerID;
    string registration, model, manufacturer, fuel;
    int year;

public:
    Vehicle() : vehicleID(0), customerID(0), year(0) {}

    Vehicle(int id, int cid, string reg, string mod,
            string man, int y, string f) {
        vehicleID = id;
        customerID = cid;
        registration = reg;
        model = mod;
        manufacturer = man;
        year = y;
        fuel = f;
    }

    int getID() const { return vehicleID; }
    int getCustomerID() const { return customerID; }
    string getRegistration() const { return registration; }
    string getModel() const { return model; }

    void display() const {
        cout << "\nVehicle ID: " << vehicleID;
        cout << "\nCustomer ID: " << customerID;
        cout << "\nRegistration: " << registration;
        cout << "\nModel: " << model;
        cout << "\nManufacturer: " << manufacturer;
        cout << "\nYear: " << year;
        cout << "\nFuel Type: " << fuel << "\n";
    }
};

// ================= SERVICE CLASS =================

class Service {
private:
    int serviceID, customerID, vehicleID, mechanicID;
    string date, type;
    double labour, parts, total;

public:
    Service() : serviceID(0), customerID(0),
        vehicleID(0), mechanicID(0),
        labour(0), parts(0), total(0) {}

    Service(int sid, int cid, int vid, int mid,
            string d, string t, double l, double p) {
        serviceID = sid;
        customerID = cid;
        vehicleID = vid;
        mechanicID = mid;
        date = d;
        type = t;
        labour = l;
        parts = p;
        calculateTotal();
    }

    void calculateTotal() {
        total = labour + parts;
    }

    int getID() const { return serviceID; }
    int getCustomerID() const { return customerID; }
    int getVehicleID() const { return vehicleID; }
    double getTotal() const { return total; }

    void update(string d, string t, int mid,
                double l, double p) {
        date = d;
        type = t;
        mechanicID = mid;
        labour = l;
        parts = p;
        calculateTotal();
    }

    void display() const {
        cout << "\nService ID: " << serviceID;
        cout << "\nCustomer ID: " << customerID;
        cout << "\nVehicle ID: " << vehicleID;
        cout << "\nMechanic ID: " << mechanicID;
        cout << "\nService Date: " << date;
        cout << "\nService Type: " << type;
        cout << "\nLabour Charges: Rs. " << labour;
        cout << "\nSpare Parts Cost: Rs. " << parts;
        cout << "\nTotal Bill: Rs. " << total << "\n";
    }
};

// ================= INPUT FUNCTIONS =================

string getText(string message) {
    string value;
    cout << message;
    getline(cin, value);

    while (value.empty()) {
        cout << "Input cannot be empty. Try again: ";
        getline(cin, value);
    }

    return value;
}

int getInt(string message) {
    string input;
    int value;
    while (true) {
        cout << message;
        getline(cin, input);

        stringstream ss(input);
        char extra;

        if (ss >> value && !(ss >> extra))
            return value;

        cout << "Invalid number. Try again.\n";
    }
}

double getDouble(string message) {
    string input;
    double value;

    while (true) {
        cout << message;
        getline(cin, input);

        stringstream ss(input);
        char extra;

        if (ss >> value && !(ss >> extra) &&
            value >= 0 && value <= 1e12)
            return value;

        cout << "Enter a valid non-negative amount.\n";
    }
}

string getMobile() {
    string mobile;

    while (true) {
        mobile = getText("Enter 10-digit mobile number: ");

        bool valid = mobile.length() == 10;

        for (char c : mobile) {
            if (!isdigit(static_cast<unsigned char>(c)))
                valid = false;
        }

        if (valid)
            return mobile;

        cout << "Mobile number must contain exactly 10 digits.\n";
    }
}

// ================= FILE HANDLING =================

void loadCustomers(vector<Customer>& customers) {
    ifstream file("customers.dat");
    int id;
    string n, a, m, e;

    while (file >> id >> quoted(n) >> quoted(a)
                >> quoted(m) >> quoted(e)) {
        customers.emplace_back(id, n, a, m, e);
    }
}

void loadVehicles(vector<Vehicle>& vehicles) {
    ifstream file("vehicles.dat");
    int id, cid, year;
    string reg, model, man, fuel;

    while (file >> id >> cid >> quoted(reg)
                >> quoted(model) >> quoted(man)
                >> year >> quoted(fuel)) {
        vehicles.emplace_back(
            id, cid, reg, model, man, year, fuel
        );
    }
}

void loadServices(vector<Service>& services) {
    ifstream file("services.dat");
    int sid, cid, vid, mid;
    string date, type;
    double labour, parts;

    while (file >> sid >> cid >> vid >> mid
                >> quoted(date) >> quoted(type)
                >> labour >> parts) {
        services.emplace_back(
            sid, cid, vid, mid, date, type, labour, parts
        );
    }
}

void saveCustomers(const vector<Customer>& customers) {
    ofstream file("customers.dat");

    for (const auto& c : customers) {
        file << c.getID() << " "
             << quoted(c.getName()) << " "
             << quoted(c.getAddress()) << " "
             << quoted(c.getMobile()) << " "
             << quoted(c.getEmail()) << "\n";
    }
}

void saveVehicles(const vector<Vehicle>& vehicles) {
    ofstream file("vehicles.dat");

    for (const auto& v : vehicles) {
        file << v.getID() << " "
             << v.getCustomerID() << " "
             << quoted(v.getRegistration()) << " "
             << quoted(v.getModel()) << " "
             << quoted(v.getManufacturer()) << " "
             << v.getYear() << " "
             << quoted(v.getFuel()) << "\n";
    }
}

void saveServices(const vector<Service>& services) {
    ofstream file("services.dat");

    for (const auto& s : services) {
        file << s.getID() << " "
             << s.getCustomerID() << " "
             << s.getVehicleID() << " "
             << s.getMechanicID() << " "
             << quoted(s.getDate()) << " "
             << quoted(s.getType()) << " "
             << s.getLabour() << " "
             << s.getParts() << "\n";
    }
}

// ================= HELPER FUNCTIONS =================

int nextCustomerID(const vector<Customer>& v) {
    int id = 0;
    for (const auto& x : v)
        if (x.getID() > id) id = x.getID();
    return id + 1;
}

int nextVehicleID(const vector<Vehicle>& v) {
    int id = 0;
    for (const auto& x : v)
        if (x.getID() > id) id = x.getID();
    return id + 1;
}

int nextServiceID(const vector<Service>& v) {
    int id = 0;
    for (const auto& x : v)
        if (x.getID() > id) id = x.getID();
    return id + 1;
}

Customer* findCustomer(vector<Customer>& v, int id) {
    for (auto& x : v)
        if (x.getID() == id) return &x;
    return nullptr;
}

Vehicle* findVehicle(vector<Vehicle>& v, int id) {
    for (auto& x : v)
        if (x.getID() == id) return &x;
    return nullptr;
}

Service* findService(vector<Service>& v, int id) {
    for (auto& x : v)
        if (x.getID() == id) return &x;
    return nullptr;
}

// ================= CUSTOMER OPERATIONS =================

void registerCustomer(vector<Customer>& customers) {
    int id = nextCustomerID(customers);

    string name = getText("Customer Name: ");
    string address = getText("Address: ");
    string mobile = getMobile();
    string email = getText("Email Address: ");

    for (const auto& c : customers) {
        if (c.getMobile() == mobile) {
            cout << "Mobile number already registered.\n";
            return;
        }
    }

    customers.emplace_back(id, name, address, mobile, email);

    cout << "Customer registered successfully. ID: " << id << "\n";
}

void searchCustomer(const vector<Customer>& customers) {
    int id = getInt("Enter Customer ID: ");

    for (const auto& c : customers) {
        if (c.getID() == id) {
            c.display();
            return;
        }
    }

    cout << "Customer not found.\n";
}

void displayCustomers(const vector<Customer>& customers) {
    if (customers.empty()) {
        cout << "No customer records found.\n";
        return;
    }

    for (const auto& c : customers)
        c.display();
}

// ================= VEHICLE OPERATIONS =================

void registerVehicle(vector<Vehicle>& vehicles,
                     const vector<Customer>& customers) {
    int cid = getInt("Enter Customer ID: ");

    bool found = false;
    for (const auto& c : customers)
        if (c.getID() == cid) found = true;

    if (!found) {
        cout << "Customer not registered.\n";
        return;
    }

    string reg = getText("Registration Number: ");

    for (const auto& v : vehicles) {
        if (v.getRegistration() == reg) {
            cout << "Registration number already exists.\n";
            return;
        }
    }

    string model = getText("Model: ");
    string manufacturer = getText("Manufacturer: ");

    int year = getInt("Year of Manufacture: ");
    if (year < 1886 || year > 2100) {
        cout << "Invalid manufacturing year.\n";
        return;
    }

    string fuel = getText("Fuel Type: ");

    int id = nextVehicleID(vehicles);

    vehicles.emplace_back(
        id, cid, reg, model, manufacturer, year, fuel
    );

    cout << "Vehicle registered successfully. ID: " << id << "\n";
}

void searchVehicle(const vector<Vehicle>& vehicles) {
    string reg = getText("Enter Registration Number: ");

    for (const auto& v : vehicles) {
        if (v.getRegistration() == reg) {
            v.display();
            return;
        }
    }

    cout << "Vehicle not found.\n";
}

void displayVehicles(const vector<Vehicle>& vehicles) {
    if (vehicles.empty()) {
        cout << "No vehicle records found.\n";
        return;
    }

    for (const auto& v : vehicles)
        v.display();
}

// ================= SERVICE OPERATIONS =================

void recordService(vector<Service>& services,
                   const vector<Customer>& customers,
                   const vector<Vehicle>& vehicles) {

    int cid = getInt("Enter Customer ID: ");

    if (!findCustomer(
        const_cast<vector<Customer>&>(customers), cid)) {
        cout << "Customer not registered.\n";
        return;
    }

    int vid = getInt("Enter Vehicle ID: ");

    const Vehicle* vehicle = nullptr;

    for (const auto& v : vehicles) {
        if (v.getID() == vid) {
            vehicle = &v;
            break;
        }
    }

    if (vehicle == nullptr || vehicle->getCustomerID() != cid) {
        cout << "Vehicle not found or does not belong to this customer.\n";
        return;
    }

    int mid = getInt("Enter Mechanic ID: ");
    if (mid <= 0) {
        cout << "Invalid Mechanic ID.\n";
        return;
    }

    string date = getText("Service Date (YYYY-MM-DD): ");
    string type = getText("Service Type: ");

    double labour = getDouble("Labour Charges: ");
    double parts = getDouble("Spare Parts Cost: ");

    int id = nextServiceID(services);

    services.emplace_back(
        id, cid, vid, mid, date, type, labour, parts
    );

    cout << "\nService recorded successfully.\n";
    services.back().display();
}

void updateService(vector<Service>& services) {
    int id = getInt("Enter Service ID to update: ");

    Service* s = findService(services, id);

    if (s == nullptr) {
        cout << "Service record not found.\n";
        return;
    }

    cout << "Enter new service details:\n";

    string date = getText("New Service Date: ");
    string type = getText("New Service Type: ");
    int mid = getInt("New Mechanic ID: ");

    if (mid <= 0) {
        cout << "Invalid Mechanic ID.\n";
        return;
    }

    double labour = getDouble("New Labour Charges: ");
    double parts = getDouble("New Spare Parts Cost: ");

    s->update(date, type, mid, labour, parts);

    cout << "Service record updated successfully.\n";
}

void deleteService(vector<Service>& services) {
    int id = getInt("Enter Service ID to delete: ");

    for (auto it = services.begin(); it != services.end(); ++it) {
        if (it->getID() == id) {
            services.erase(it);
            cout << "Service record deleted successfully.\n";
            return;
        }
    }

    cout << "Service record not found.\n";
}

void serviceHistory(const vector<Service>& services,
                    const vector<Vehicle>& vehicles) {

    int vid = getInt("Enter Vehicle ID: ");

    bool found = false;

    for (const auto& v : vehicles) {
        if (v.getID() == vid) {
            v.display();
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Vehicle not found.\n";
        return;
    }

    bool hasService = false;

    for (const auto& s : services) {
        if (s.getVehicleID() == vid) {
            s.display();
            hasService = true;
        }
    }

    if (!hasService)
        cout << "No service history available.\n";
}

void generateBill(const vector<Service>& services,
                  const vector<Vehicle>& vehicles,
                  const vector<Customer>& customers) {

    int id = getInt("Enter Service ID: ");

    const Service* service = nullptr;

    for (const auto& s : services) {
        if (s.getID() == id) {
            service = &s;
            break;
        }
    }

    if (service == nullptr) {
        cout << "Service record not found.\n";
        return;
    }

    cout << "\n========== VEHICLE SERVICE BILL ==========\n";

    for (const auto& c : customers) {
        if (c.getID() == service->getCustomerID()) {
            c.display();
            break;
        }
    }

    for (const auto& v : vehicles) {
        if (v.getID() == service->getVehicleID()) {
            v.display();
            break;
        }
    }

    service->display();

    cout << "\n==========================================\n";
}

// ================= MAIN FUNCTION =================

int main() {
    vector<Customer> customers;
    vector<Vehicle> vehicles;
    vector<Service> services;

    loadCustomers(customers);
    loadVehicles(vehicles);
    loadServices(services);

    cout << "====================================\n";
    cout << " VEHICLE SERVICE MANAGEMENT SYSTEM\n";
    cout << "====================================\n";

    cout << "Existing records loaded successfully.\n";

    int choice;

    do {
        cout << "\n\n========== MAIN MENU ==========\n";
        cout << "1. Register New Customer\n";
        cout << "2. Register New Vehicle\n";
        cout << "3. Record Vehicle Service\n";
        cout << "4. Search Vehicle by Registration Number\n";
        cout << "5. Search Customer by Customer ID\n";
        cout << "6. Update Vehicle Service Details\n";
        cout << "7. Delete a Service Record\n";
        cout << "8. Display All Customers\n";
        cout << "9. Display All Vehicles\n";
        cout << "10. Display Complete Service History\n";
        cout << "11. Generate Vehicle Service Bill\n";
        cout << "12. Exit\n";
        cout << "===============================\n";

        choice = getInt("Enter your choice: ");

        switch (choice) {
            case 1:
                registerCustomer(customers);
                break;

            case 2:
                registerVehicle(vehicles, customers);
                break;

            case 3:
                recordService(services, customers, vehicles);
                break;

            case 4:
                searchVehicle(vehicles);
                break;

            case 5:
                searchCustomer(customers);
                break;

            case 6:
                updateService(services);
                break;

            case 7:
                deleteService(services);
                break;

            case 8:
                displayCustomers(customers);
                break;

            case 9:
                displayVehicles(vehicles);
                break;

            case 10:
                serviceHistory(services, vehicles);
                break;

            case 11:
                generateBill(services, vehicles, customers);
                break;

            case 12:
                saveCustomers(customers);
                saveVehicles(vehicles);
                saveServices(services);

                cout << "\nAll records saved successfully.\n";
                cout << "Exiting application. Goodbye!\n";
                break;

            default:
                cout << "Invalid choice. Please try again.\n";
        }

    } while (choice != 12);

    return 0;
}
