#include <iostream>
int max(int num1, int num2){
  int max_numb;
  if( num1 > num2 ){
    max_numb = num1;
  } else {
    max_numb = num2;
  }
  return max_numb;

}

int main() {
    int result = max(120, 190);
    std::cout << "Max: " << result << std::endl;
    int result1 = max(1120, 1090);
    std::cout << "the max is: " << result1 << std::endl;
  
    return 0;
}