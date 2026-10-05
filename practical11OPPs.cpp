#include <iostream>
using namespace std;

class Distance {
private:
    int meters;
    int centimeters;

public:
    // Default constructor
    Distance() : meters(0), centimeters(0) {}

    // Parameterized constructor
    Distance(int m, int cm) : meters(m), centimeters(cm) {}

    // 1. BASIC TO CLASS CONVERSION
    // Converting Constructor: Converts total centimeters (double) into a Distance object
    Distance(double totalCentimeters) {
        meters = static_cast<int>(totalCentimeters) / 100;
        centimeters = static_cast<int>(totalCentimeters) % 100;
    }

    // 2. CLASS TO BASIC CONVERSION
    // Conversion Operator: Converts Distance object back to a basic float (total meters)
    operator float() const {
        return meters + (centimeters / 100.0f);
    }

    // Display function
    void display() const {
        cout << meters << " m, " << centimeters << " cm\n";
    }
};

int main() {
    cout << "=== 1. Basic Type to Class Type Conversion ===\n";
    double rawLength = 345.75; // Total centimeters
    
    // Implicit conversion via converting constructor
    Distance d1 = rawLength; 
    
    cout << "Raw length (double): " << rawLength << " cm\n";
    cout << "Converted to Distance object: ";
    d1.display();

    cout << "\n=== 2. Class Type to Basic Type Conversion ===\n";
    Distance d2(5, 75); // 5 meters, 75 centimeters
    
    // Implicit conversion via operator float()
    float totalMeters = d2; 
    
    cout << "Distance object: ";
    d2.display();
    cout << "Converted to basic float (meters): " << totalMeters << " m\n";

    return 0;
}