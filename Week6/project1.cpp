#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <limits>   // for numeric_limits
using namespace std;

int main() {
    string name, courseName, locationName;
    bool isPau;
    int course, location, days, regFee, lodgingPerDay;
    double lodgingCost, total, lodgingDiscount = 0, regDiscount = 0, promo = 0;

    // Input
    cout << "Enter full name: ";
    (cin, name);

    cout << "Is PAU student? (1=true, 0=false): ";
    cin >> isPau;

    cout << "Enter course (1-5): ";
    cin >> course;

    cout << "Enter location (1-5): ";
    cin >> location;


    // Map course
    if (course == 1) {
        courseName = "Photography"; days = 3; regFee = 10000;
    } else if (course == 2) {
        courseName = "Painting"; days = 5; regFee = 8000;
    } else if (course == 3) {
        courseName = "Fish Farming"; days = 7; regFee = 15000;
    } else if (course == 4) {
        courseName = "Baking"; days = 5; regFee = 13000;
    } else if (course == 5) {
        courseName = "Public Speaking"; days = 2; regFee = 5000;
    } else {
        cout << "Invalid course selected.\n";
        return 0;
    }

    // Map location
    if (location == 1) {
        locationName = "Camp House A"; lodgingPerDay = 10000;
    } else if (location == 2) {
        locationName = "Camp House B"; lodgingPerDay = 2500;
    } else if (location == 3) {
        locationName = "Camp House C"; lodgingPerDay = 5000;
    } else if (location == 4) {
        locationName = "Camp House D"; lodgingPerDay = 13000;
    } else if (location == 5) {
        locationName = "Camp House E"; lodgingPerDay = 5000;
    } else {
        cout << "Invalid location selected.\n";
        return 0;
    }

    // Lodging and registration cost
    lodgingCost = lodgingPerDay * days;

    // Lodging discount (5%)
    if (isPau && (location == 1 || location == 2)) {
        lodgingDiscount = 0.05 * lodgingCost;
        lodgingCost -= lodgingDiscount;
    }

    // Registration discount (3%)
    if (days > 5 || regFee > 12000) {
        regDiscount = 0.03 * regFee;
        regFee -= regDiscount;
    }

    // Random promo
    srand(time(0));
    int r = rand() % 100 + 1;
    if (r == 7 || r == 77)
        promo = 500;

    total = regFee + lodgingCost - promo;

    // Output
    cout << fixed << setprecision(2);
    cout << "\nName: " << name << "   (PAU student: " << (isPau ? "Yes" : "No") << ")\n";
    cout << "Course: " << courseName << "   Days: " << days << endl;
    cout << "Registration: ₦" << regFee << "  (reg discount: ₦" << regDiscount << ")\n";
    cout << "Lodging: ₦" << lodgingPerDay << " × " << days << " = ₦" 
         << lodgingPerDay * days << "  (lodging discount: ₦" << lodgingDiscount << ")\n";
    cout << "Random draw: " << r << "  Promo applied: ₦" << promo << endl;
    cout << "TOTAL: ₦" << total << endl;

    return 0;
}
