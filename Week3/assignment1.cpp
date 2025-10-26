#include <iostream>
using namespace std;

int main() {
    int num1;
    int num2;
    int sum;
    int difference;
    int product;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    sum = num1 + num2;
    difference = num1 - num2;
    product = num1 * num2;

    cout << "Sum is: " << sum << endl;
    cout << "Difference is: " << difference << endl;
    cout << "Product is: " << product << endl;

    return 0;
}
