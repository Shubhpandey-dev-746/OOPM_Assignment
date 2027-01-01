
/*
  Create a class Bill to input consumer name and units consumed. Calculate 
  the bill as ₹2/unit for the first 100 units and ₹4/unit for units above 100, 
  then display the total bill.
*/

#include <iostream>
#include <string>

class Bill {
  private:
    std::string consumerName;
    int unitsConsumed;
    float totalBill;
  
  public:

    Bill()
    {
      consumerName = "";
      unitsConsumed = 0;
      totalBill = 0;
    }

    void inputConsumerDetails()
    {
      std::cout << "Enter consumer name: ";
      std::getline(std::cin, consumerName);
      std::cout << "Enter units consumed: ";
      std::cin >> unitsConsumed;
    }

    void calculateBill()
    {
      if (unitsConsumed <= 100) {
        totalBill = unitsConsumed * 2;
      } else {
        totalBill = (100 * 2) + ((unitsConsumed - 100) * 4);
      }
    }

    void displayBill()
    {
      std::cout << "Consumer Name: " << consumerName << std::endl;
      std::cout << "Units Consumed: " << unitsConsumed << std::endl;
      std::cout << "Total Bill: Rs." << totalBill << std::endl;
    }
};

int main() {

  Bill bill;
  bill.inputConsumerDetails();
  bill.calculateBill();
  bill.displayBill();

  return 0;
}
