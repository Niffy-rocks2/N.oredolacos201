//File Handling in c++
#include <iostream>
#include <fstream>
#include <string>

int main() {
// Reading integers from file
std::ifstream infile("numbers.txt");
if (!infile){
    std::cout<< "Error opening file." << std::endl;
    return 0;
}

int number;
int sum = 0;
  while(infile>>number){
    std::cout<<number<<std::endl;
    sum += number;
}
std::cout << "Sum of numbers: " << sum << std::endl;
infile.close();
}