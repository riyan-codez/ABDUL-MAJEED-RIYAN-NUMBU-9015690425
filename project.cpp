#include <iostream>
using namespace std;

// STRUCT to store device details
struct Device {
    string name;
    float power;   // in watts
    float hours;   // usage time
};

// FUNCTION to calculate energy
float calculateEnergy(float power, float hours) {
    return (power / 1000) * hours;
}

// FUNCTION to display results
void displayResults(float totalEnergy, float totalCost, float totalPower, float maxLoad) {

    cout << "\n====== RESULTS ======" << endl;
    cout << "Total Power Load: " << totalPower << " Watts" << endl;
    cout << "Total Energy Used: " << totalEnergy << " kWh" << endl;
    cout << "Estimated Cost: GHS " << totalCost << endl;

    // Overload detection
    if (totalPower > maxLoad) {
        cout << "\n⚠ WARNING: SYSTEM OVERLOAD DETECTED!" << endl;
        cout << "Total load exceeds safe limit of " << maxLoad << " Watts." << endl;
    } else {
        cout << "\nSystem is operating within safe load limit." << endl;
    }
}

int main() {

    int num;
    float costPerKwh;
    float maxLoad = 3000; // Safe load limit (can represent socket capacity)

    cout << "=== SMART ELECTRICAL SYSTEM ===" << endl;

    cout << "Enter number of devices: ";
    cin >> num;

    Device devices[50];

    // INPUT SECTION
    for (int i = 0; i < num; i++) {
        cout << "\nDevice " << i + 1 << endl;

        cout << "Enter device name: ";
        cin >> devices[i].name;

        cout << "Enter power rating (Watts): ";
        cin >> devices[i].power;

        cout << "Enter hours used per day: ";
        cin >> devices[i].hours;
    }

    cout << "\nEnter cost per kWh (GHS): ";
    cin >> costPerKwh;

    float totalEnergy = 0;
    float totalPower = 0;

    // CALCULATION SECTION
    for (int i = 0; i < num; i++) {

        float energy = calculateEnergy(devices[i].power, devices[i].hours);

        totalEnergy += energy;
        totalPower += devices[i].power;
    }

    float totalCost = totalEnergy * costPerKwh;

    // DISPLAY MAIN RESULTS
    displayResults(totalEnergy, totalCost, totalPower, maxLoad);

    // SUGGESTION SECTION
    cout << "\n====== SUGGESTIONS ======" << endl;

    for (int i = 0; i < num; i++) {
        if (devices[i].power > 1000) {
            cout << "Consider reducing usage of high-power device: "
                 << devices[i].name << endl;
        }
    }

    cout << "\nProgram Ended Successfully." << endl;

    return 0;
}