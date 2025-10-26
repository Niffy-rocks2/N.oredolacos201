#include <iostream>
int main ()
{
    double pi = 3.142;
    double radius = 0.0;
    std::cout << "Enter the radius of the circle: ";
    std::cin >> radius;
    double area = pi * radius * radius;
    std::cout << "The area of the circle is: " << area << std::endl;

    return 0;
}