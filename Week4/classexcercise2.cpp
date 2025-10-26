#include <iostream>
 int main () {
     int number;
     
     std::cout << "Enter your age : ";
     std::cin >> number;

     if (number >=18) {
     std::cout << "You are of age" << std::endl;

     } else {
        std::cout << "You are underage" << std::endl;
      }

      return 0;


 }