
/*
  Write a menu-driven C++ program using a class Calculator to perform 
  addition, subtraction, multiplication, and division using switch-case. Print 
  an error message if the user tries to divide by zero. 
*/

#include <iostream>
#include <stdexcept>

class Calculator {
  public:
    double add(double a, double b) {
      return a + b;
    }

    double subtract(double a, double b) {
      return a - b;
    }

    double multiply(double a, double b) {
      return a * b;
    }

    double divide(double a, double b) {
      if (b == 0) {
        throw std::invalid_argument("Error: Division by zero is not allowed.");
      }
      return a / b;
    } 
};

int main()
{
  Calculator calc;

  int choice;
  double num1, num2;

  do {
    std::cout << "\nCalculator Menu:\n";
    std::cout << "1. Addition\n";
    std::cout << "2. Subtraction\n";
    std::cout << "3. Multiplication\n";
    std::cout << "4. Division\n";
    std::cout << "5. Exit\n\n";
    std::cout << "Enter your choice: ";
    std::cin >> choice;

    if (choice >= 1 && choice <= 4) {
      std::cout << "Enter two numbers: ";
      std::cin >> num1 >> num2;
    }

    switch (choice) {

      case 1:

        std::cout << "Result: " << calc.add(num1, num2) << "\n";
        break;

      case 2:

        std::cout << "Result: " << calc.subtract(num1, num2) << "\n";
        break;

      case 3:

        std::cout << "Result: " << calc.multiply(num1, num2) << "\n";
        break;

      case 4:

        try {
          std::cout << "Result: " << calc.divide(num1, num2) << "\n";
        } catch (const std::invalid_argument& e) {
          std::cerr << e.what() << "\n";
        }

        break;

      case 5:

        std::cout << "Exiting...\n";
        break;

      default:

        std::cerr << "Invalid choice! Please try again.\n";

    }
  } while (choice != 5);

  return 0;

}
