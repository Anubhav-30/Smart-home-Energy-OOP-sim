// Smart Home Appliance & Energy Monitoring System
// By Anubhav

#include <iostream>
#include <fstream>
using namespace std;

// Base Class
class Appliance {
protected:
    string name, room;
    double watts, hours;

public:
    // Constructor
    Appliance(string n, string r, double w, double h) {
        name = n;
        room = r;
        watts = w;
        hours = h;
    }

    double calculateUnits() {
        return (watts * hours) / 1000.0; // Energy in kWh
    }

    void display(ofstream &file) {
        double units = calculateUnits();
        cout << name << " (" << room << ") = " << units << " kWh\n";
        file << name << " (" << room << ") = " << units << " kWh\n";
    }
};

// Derived Class (Inheritance)
class HeavyAppliance : public Appliance {
public:
    HeavyAppliance(string n, string r, double w, double h) : Appliance(n, r, w, h) {}

    // Function Overriding (includes 10% heavy-load surge)
    double calculateUnits() {
        return (watts * hours * 1.10) / 1000.0;
    }

    void display(ofstream &file) {
        double units = calculateUnits();
        cout << name << " (" << room << ") = " << units << " kWh [Heavy Load]\n";
        file << name << " (" << room << ") = " << units << " kWh [Heavy Load]\n";
    }
};

int main() {
    double rate = 7.50; // Rs. per kWh

    HeavyAppliance ac("Split AC", "Living Room", 1800, 8);
    Appliance fridge("Smart Fridge", "Kitchen", 250, 24);
    HeavyAppliance washer("Washing Machine", "Utility Room", 1200, 1.5);
    Appliance lamp("Smart Lamp", "Bedroom", 40, 6);

    ofstream file("energy_report.txt"); // File Handling
    cout << "=== SMART HOME ENERGY MONITOR (By Anubhav) ===\n";

    ac.display(file);
    fridge.display(file);
    washer.display(file);
    lamp.display(file);

    double totalUnits = ac.calculateUnits() + fridge.calculateUnits() +
                        washer.calculateUnits() + lamp.calculateUnits();
    double totalBill = totalUnits * rate;

    cout << "\nTotal Energy : " << totalUnits << " kWh\n";
    cout << "Total Bill   : Rs. " << totalBill << "\n";

    file << "\nTotal Energy: " << totalUnits << " kWh | Total Bill: Rs. " << totalBill << "\n";
    file.close();

    return 0;
}