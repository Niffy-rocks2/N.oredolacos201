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
       int randomNum = rand() % 6 + 1;
    
        return 0;
 }