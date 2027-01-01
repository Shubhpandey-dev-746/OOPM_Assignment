
/*
  Create a class Patient (id, name, age) inherited by InPatient (days, 
  dailyCharge). Use try-catch to throw an exception if age <= 0 or days <= 
  0; otherwise, calculate and print the total bill. 
*/

#include <iostream>
#include <string>
#include <stdexcept>

class Patient {
  protected:
    int id;
    std::string name;
    int age;

  public:
    Patient(int patientId, const std::string& patientName, int patientAge)
        : id(patientId), name(patientName), age(patientAge) {
      if (age <= 0) {
        throw std::invalid_argument("Error: Age must be greater than 0.");
      }
    }
};

class InPatient : public Patient {
  private:
    int days;
    double dailyCharge;

  public:
    InPatient(int patientId, const std::string& patientName, int patientAge, int stayDays, double chargePerDay)
        : Patient(patientId, patientName, patientAge), days(stayDays), dailyCharge(chargePerDay) {
      if (days <= 0) {
        throw std::invalid_argument("Error: Days must be greater than 0.");
      }
    }

    double calculateTotalBill() const {
      return days * dailyCharge;
    }
};

int main() {
  try {
    int id, age, days;
    std::string name;
    double dailyCharge;

    std::cout << "Enter patient ID: ";
    std::cin >> id;
    std::cin.ignore(); // Clear the input buffer
    std::cout << "Enter patient name: ";
    std::getline(std::cin, name);
    std::cout << "Enter patient age: ";
    std::cin >> age;
    std::cout << "Enter number of days stayed: ";
    std::cin >> days;
    std::cout << "Enter daily charge: ";
    std::cin >> dailyCharge;

    InPatient inpatient(id, name, age, days, dailyCharge);
    double totalBill = inpatient.calculateTotalBill();
    std::cout << "Total bill for patient " << name << ": Rs." << totalBill << std::endl;

  } catch (const std::invalid_argument& e) {
    std::cerr << e.what() << std::endl;
  }

  return 0;
}
