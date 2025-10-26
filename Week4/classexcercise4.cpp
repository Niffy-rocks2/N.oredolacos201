#include <iostream>
#include <cstdlib>
#include <ctime>
 int main () {
        char choice;
    
        std::cout << "Do you want to generate a random number? (y/n): ";
        std::cin >> choice;
    
        if (choice == 'y' || choice == 'Y')
        {
            std::cout << "Generating random number..." << std::endl;
        }
        else {
            std::cout << "Exiting program." << std::endl;
            return 0;
        }

        std::srand(time(0));

        int number1;
        int number2;
        number1 = rand() % 10;
        number2 = rand() % 10;
        std::cout << "first number is: " << number1 << "  Second number is: "<< number2 << std::endl;
        std::cout << "Bellow is the remaining functions of the code " << std::endl;


        if(number1 < number2){
            int temp = number1;
            number1 = number2;
            number2 = temp;
        }

        int result = number1 - number2;

        std::cout << "First number: " << number1 << std::endl;
        std::cout << "Second number: " << number2 << std::endl;
        std::cout << "Subtraction result: " << result << std::endl;

        return 0;
 }
