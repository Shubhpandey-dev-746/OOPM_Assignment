
/*
  Create an array of 5 integers. Ask the user for two indices and divide the 
  first element by the second. Use multiple catch blocks to catch: (a) array 
  index out of bounds, and (b) divide by zero. 
*/

#include <iostream>
#include <stdexcept>

int main() {
  int arr[5] = {10, 20, 30, 40, 50};
  int index1, index2;

  std::cout << "Enter two indices (0-4): ";
  std::cin >> index1 >> index2;

  try {
    if (index1 < 0 || index1 >= 5 || index2 < 0 || index2 >= 5) {
      throw std::out_of_range("Error: Array index out of bounds.");
    }
    if (arr[index2] == 0) {
      throw std::runtime_error("Error: Division by zero.");
    }

    int result = arr[index1] / arr[index2];
    std::cout << "Result of division: " << result << std::endl;
  } catch (const std::out_of_range& e) {
    std::cerr << e.what() << std::endl;
  } catch (const std::runtime_error& e) {
    std::cerr << e.what() << std::endl;
  }

  return 0;
}
