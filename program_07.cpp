
/*
  Create a class Checkout with overloaded applyDiscount() functions (one 
  for flat rupee discount, one for percentage discount). Also create a base 
  class Delivery with a virtual function getFee() overridden by 
  StandardDelivery (₹50) and ExpressDelivery (₹150).
*/

#include <iostream>
#include <string>

class Checkout {
  public:
    double applyDiscount(double totalAmount, int flatDiscount) {
      return totalAmount - flatDiscount;
    }

    double applyDiscount(double totalAmount, double percentageDiscount) {
      return totalAmount - (totalAmount * (percentageDiscount / 100));
    }
};

class Delivery {
  public:
    virtual double getFee() = 0; // Pure virtual function
    virtual ~Delivery() {} // Virtual destructor
};

class StandardDelivery : public Delivery {
  public:
    double getFee() override {
      return 50.0; // Standard delivery fee
    }
};

class ExpressDelivery : public Delivery {
  public:
    double getFee() override {
      return 150.0; // Express delivery fee
    }
};

int main() {
  Checkout checkout;
  double totalAmount = 1000.0;

  // Applying flat discount
  double flatDiscountedAmount = checkout.applyDiscount(totalAmount, 100);
  std::cout << "Total after flat discount: Rs." << flatDiscountedAmount << std::endl;

  // Applying percentage discount
  double percentageDiscountedAmount = checkout.applyDiscount(totalAmount, 10.0);
  std::cout << "Total after percentage discount: Rs." << percentageDiscountedAmount << std::endl;

  // Delivery fees
  Delivery* standardDelivery = new StandardDelivery();
  Delivery* expressDelivery = new ExpressDelivery();

  std::cout << "Standard Delivery Fee: Rs." << standardDelivery->getFee() << std::endl;
  std::cout << "Express Delivery Fee: Rs." << expressDelivery->getFee() << std::endl;

  delete standardDelivery;
  delete expressDelivery;

  return 0;
}
