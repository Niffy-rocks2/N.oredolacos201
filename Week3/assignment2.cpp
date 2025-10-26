#include <iostream>

int main() {
    int a;
    int b;
    int temp;

    std::cout << "Enter first number (a): ";
    std::cin >> a;

    std::cout << "Enter second number (b): ";
    std::cin >> b;

    // Swapping using a temporary variable
    temp = a;  // store value of a inside temp
    a = b;     // copy value of b into a
    b = temp;  // copy value of temp (original a) into b

    std::cout << "After swapping: a = " << a << ", b = " << b << std::endl;

    return 0;
}
