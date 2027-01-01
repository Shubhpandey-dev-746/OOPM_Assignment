
/*
  Create a Train class with availableSeats = 10 (use a static counter for 
  booked seats). Write a bookTicket(int seats) function that throws an 
  exception if requested seats are greater than available seats or greater than 
  6 at once.
*/

#include <iostream>
#include <stdexcept>

class Train {
  private:
    int availableSeats;
    static int bookedSeats; // Static counter for booked seats

  public:
    Train() : availableSeats(10) {}

    void bookTicket(int seats) {
      if (seats <= 0) {
        throw std::invalid_argument("Error: Number of seats must be greater than 0.");
      }
      if (seats > 6) {
        throw std::runtime_error("Error: Cannot book more than 6 seats at once.");
      }
      if (seats > availableSeats) {
        throw std::runtime_error("Error: Not enough available seats.");
      }

      availableSeats -= seats;
      bookedSeats += seats;

      std::cout << "Successfully booked " << seats << " seat(s).\n";
      std::cout << "Available seats: " << availableSeats
                << " | Total booked seats: " << bookedSeats << "\n";
    }

    static int getBookedSeats() {
      return bookedSeats;
    }
};

int Train::bookedSeats = 0; // Initialize static counter

int main() {
  Train train;

  int seatsToBook;
  std::cout << "Enter number of seats to book: ";
  std::cin >> seatsToBook;

  try {
    train.bookTicket(seatsToBook);
  } catch (const std::exception& e) {
    std::cerr << e.what() << std::endl;
  }

  return 0;
}
