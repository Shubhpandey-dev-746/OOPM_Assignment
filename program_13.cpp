
/*
  Create a HostelRoom class with roomNo, capacity (e.g., 2), and occupied. 
  Write an allocate() function that throws an exception if the room is already 
  full or if the room number is invalid. 
*/

#include <iostream>
#include <stdexcept>

class HostelRoom {
  private:
    int roomNo;
    int capacity;
    int occupied;

  public:
    HostelRoom(int number, int cap) : roomNo(number), capacity(cap), occupied(0) {}

    void allocate() {
      if (roomNo < 1 || roomNo > 100) { // Assuming valid room numbers are 1 to 100
        throw std::invalid_argument("Error: Invalid room number.");
      }
      if (occupied >= capacity) {
        throw std::runtime_error("Error: Room is already full.");
      }
      occupied++;
      std::cout << "Allocated a bed in room " << roomNo << ". "
                << "Occupied: " << occupied << "/" << capacity << std::endl;
    }
};

int main() {
  HostelRoom room99(99, 2); // Room number 99 with capacity of 2

  try {
    room99.allocate(); // First allocation
    room99.allocate(); // Second allocation
    room99.allocate(); // This should throw an exception (room full)
  } catch (const std::invalid_argument& e) {
    std::cerr << e.what() << std::endl;
  } catch (const std::runtime_error& e) {
    std::cerr << e.what() << std::endl;
  }

  return 0;
}
