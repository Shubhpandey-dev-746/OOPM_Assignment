
/*
  Create an abstract base class PaymentMethod with a pure virtual function 
  processPayment(double amount). Derive two classes—CreditCard and 
  UPI—that implement the function and print a confirmation message.
*/

#include <iostream>
#include <string>

class PaymentMethod {
  public:
    virtual void processPayment(double amount) = 0; // Pure virtual function
    virtual ~PaymentMethod() {} // Virtual destructor
};

class CreditCard : public PaymentMethod {
  private:
    std::string cardNumber;
    std::string cardHolderName;

  public:
    CreditCard(const std::string& number, const std::string& holder)
        : cardNumber(number), cardHolderName(holder) {}

    void processPayment(double amount) override {
      std::cout << "Processing credit card payment of Rs. " << amount 
                << " for " << cardHolderName << " using card number " 
                << cardNumber << ".\n";
      std::cout << "Payment successful!\n";
    }
};

class UPI : public PaymentMethod {
  private:
    std::string upiId;

  public:
    UPI(const std::string& id) : upiId(id) {}

    void processPayment(double amount) override {
      std::cout << "Processing UPI payment of Rs. " << amount 
                << " using UPI ID " << upiId << ".\n";
      std::cout << "Payment successful!\n";
    }
};

int main() {
  PaymentMethod* payment1 = new CreditCard("1234-5678-9876-5432", "John Doe");
  payment1->processPayment(1500.00);
  PaymentMethod* payment2 = new UPI("john.doe@upi");
  payment2->processPayment(500.00);

  delete payment1;
  delete payment2;
  return 0;
}
