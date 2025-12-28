#include <iostream>
#include <string>
#include <ctime>
#include <cstdlib>

int main() {
    std::string name;
    bool isPau;
    int course;
    int location;

    // Variables for course info
    std::string courseName;
    int days = 0;
    int regFee = 0;

    // Variables for lodging info
    std::string locName;
    int lodgingPerDay = 0;

    // Input section
    std::cout << "Enter full name: ";
    std::getline(std::cin, name);

    std::cout << "Is PAU student? (1 = true, 0 = false): ";
    std::cin >> isPau;

    std::cout << "Enter course (1-5): ";
    std::cin >> course;

    std::cout << "Enter location (1-5): ";
    std::cin >> location;

    // Multi-way if-else for courses
    if (course == 1) {
        courseName = "Photography";
        days = 3;
        regFee = 10000;
    } else if (course == 2) {
        courseName = "Painting";
        days = 5;
        regFee = 8000;
    } else if (course == 3) {
        courseName = "Fish Farming";
        days = 7;
        regFee = 15000;
    } else if (course == 4) {
        courseName = "Baking";
        days = 5;
        regFee = 13000;
    } else if (course == 5) {
        courseName = "Public Speaking";
        days = 2;
        regFee = 5000;
    } else {
        std::cout << "Invalid course selected!" << std::endl;
        return 0;
    }

    // Multi-way if-else for lodging
    if (location == 1) {
        locName = "Camp House A";
        lodgingPerDay = 10000;
    } else if (location == 2) {
        locName = "Camp House B";
        lodgingPerDay = 2500;
    } else if (location == 3) {
        locName = "Camp House C";
        lodgingPerDay = 5000;
    } else if (location == 4) {
        locName = "Camp House D";
        lodgingPerDay = 13000;
    } else if (location == 5) {
        locName = "Camp House E";
        lodgingPerDay = 5000;
    } else {
        std::cout << "Invalid location selected!" << std::endl;
        return 0;
    }

    // Calculate lodging and total
    double lodgingCost = lodgingPerDay * days;
    double regDiscount = 0;
    double lodgingDiscount = 0;
    double promo = 0;

    // Lodging discount (5%)
    if (isPau && (location == 1 || location == 2)) {
        lodgingDiscount = 0.05 * lodgingCost;
        lodgingCost = lodgingCost - lodgingDiscount;
    }

    // Registration discount (3%)
    if ((days > 5) || (regFee > 12000)) {
        regDiscount = 0.03 * regFee;
        regFee = regFee - regDiscount;
    }

    // Random number bonus
    srand(time(0));
    int r = (rand() % 100) + 1;  // random number from 1–100

    if (r == 7 || r == 77) {
        promo = 500;
    }

    double total = regFee + lodgingCost - promo;

    // Output breakdown
    std::cout << "\n--- REGISTRATION SUMMARY ---\n";
    std::cout << "Name: " << name << "   (PAU student: " << (isPau ? "Yes" : "No") << ")\n";
    std::cout << "Course: " << courseName << "   Days: " << days << "\n";
    std::cout << "Registration: ₦" << regFee << "  (reg discount: ₦" << regDiscount << ")\n";
    std::cout << "Lodging: ₦" << lodgingPerDay << " × " << days << " = ₦" 
              << (lodgingPerDay * days) << "  (lodging discount: ₦" << lodgingDiscount << ")\n";
    std::cout << "Random draw: " << r << "  Promo applied: ₦" << promo << "\n";
    std::cout << "TOTAL: ₦" << total << "\n";

    return 0;
}
