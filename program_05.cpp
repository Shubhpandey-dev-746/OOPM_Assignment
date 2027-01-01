
/*
  Create a base class Vehicle (brand, fuelType, displaySpecs()) and derive 
  ElectricCar (batteryCapacity, rangePerCharge). Take input and display all 
  specifications using an ElectricCar object.
*/

#include <iostream>
#include <string>

class Vehicle {
  protected:
    std::string brand;
    std::string fuelType;

  public:
    void inputSpecs() {
      std::cout << "Enter vehicle brand: ";
      std::getline(std::cin, brand);
      std::cout << "Enter fuel type: ";
      std::getline(std::cin, fuelType);
    }

    virtual void displaySpecs() {
      std::cout << "Brand: " << brand << "\n";
      std::cout << "Fuel Type: " << fuelType << "\n";
    }

    virtual ~Vehicle() {} // Virtual destructor
};

class ElectricCar : public Vehicle {
  private:
    double batteryCapacity; // in kWh
    double rangePerCharge;  // in km

  public:
    void inputElectricSpecs() {
      std::cout << "Enter battery capacity (kWh): ";
      std::cin >> batteryCapacity;
      std::cout << "Enter range per charge (km): ";
      std::cin >> rangePerCharge;
    }

    void displaySpecs() override {
      Vehicle::displaySpecs();
      std::cout << "Battery Capacity: " << batteryCapacity << " kWh\n";
      std::cout << "Range per Charge: " << rangePerCharge << " km\n";
    }
};

int main() {
  ElectricCar myCar;

  myCar.inputSpecs();
  myCar.inputElectricSpecs();

  std::cout << "\nElectric Car Specifications:\n";
  myCar.displaySpecs();

  return 0;
}
