#include <iostream>  

int main() {
    int firstNumber;  
    int secondNumber; 
    int result;       

    std::cout << "Enter first number: ";
    std::cin >> firstNumber;

    std::cout << "Enter second number: ";
    std::cin >> secondNumber;

    result = firstNumber + secondNumber;
    std::cout << "Sum: " << result << std::endl;

    result = firstNumber - secondNumber;
    std::cout << "Difference: " << result << std::endl;

    result = firstNumber * secondNumber;
    std::cout << "Product: " << result << std::endl;
    
    return 0;
}
