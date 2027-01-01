
/*
  Create a Voter class (voterID, age, hasVoted) and keep a static variable to 
  count total votes. Throw an exception if age < 18 or if hasVoted is already 
  true. 
*/

#include <iostream>
#include <string>
#include <stdexcept>

class Voter {
  private:
    std::string voterID;
    int age;
    bool hasVoted;
    static int totalVotes; // Static variable to count total votes

  public:
    Voter(const std::string& id, int voterAge) : voterID(id), age(voterAge), hasVoted(false) {
      if (age < 18) {
        throw std::invalid_argument("Error: Age must be 18 or older to vote.");
      }
    }

    void vote() {
      if (hasVoted) {
        throw std::runtime_error("Error: This voter has already voted.");
      }
      hasVoted = true;
      totalVotes++;
      std::cout << "Vote cast successfully for voter ID: " << voterID << ".\n";
    }

    static int getTotalVotes() {
      return totalVotes;
    }
};

int Voter::totalVotes = 0; // Initialize static variable

int main() {
  try {
    Voter voter1("V12345", 20);
    voter1.vote(); // First vote

    Voter voter2("V67890", 17); // This should throw an exception (age < 18)
    voter2.vote();

  } catch (const std::invalid_argument& e) {
    std::cerr << e.what() << std::endl;
  } catch (const std::runtime_error& e) {
    std::cerr << e.what() << std::endl;
  }

  std::cout << "Total votes cast: " << Voter::getTotalVotes() << std::endl;

  return 0;
}
