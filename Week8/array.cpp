#include <iostream>

void readArray(int list[], int size) {
    for (int i = 0; i < size; ++i) {
        std::cout << "Enter the element at index " << (i + 1) << ": ";
        std::cin >> list[i];
    }
}
void printArray(const int list[], int size) {
    for (int i = 0; i < size; ++i) {
        std::cout << "The element at index " << (i + 1) << " is: " << list[i] << std::endl;
    }
    std::cout << std::endl;
}