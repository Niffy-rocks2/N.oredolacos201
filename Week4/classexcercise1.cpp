#include <iostream>

int main() {
    int number;

    // Ask the user for input
    std::cout << "Enter an integer: ";
    std::cin >> number;

    // Check if number is a multiple of 5
    if (number % 5 == 0) {
        std::cout << "HiFive" << std::endl;
    }

    // Check if number is even
    if (number % 2 == 0) {
        std::cout << "HiEven" << std::endl;
    }

    return 0;
}
