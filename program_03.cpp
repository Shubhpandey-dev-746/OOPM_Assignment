
/*
  Create a UniversityStudent class that uses a static counter to automatically 
  assign sequential roll numbers (1, 2, 3...) to each new object, and a static 
  function to display the total number of students created. 
*/

#include <iostream>
#include <string>

class UniversityStudent {
  private:
    static int studentCount; // Static counter for roll numbers
    int rollNumber;
    std::string name;

  public:
    UniversityStudent(const std::string& studentName) : name(studentName) {
      rollNumber = ++studentCount; // Assign sequential roll number
    }

    void displayStudentInfo() const {
      std::cout << "Roll Number: " << rollNumber << ", Name: " << name << std::endl;
    }

    static void displayTotalStudents() {
      std::cout << "Total Students Created: " << studentCount << std::endl;
    }
};

int UniversityStudent::studentCount = 0; // Initialize static counter

int main() {

  UniversityStudent student1("Alice");
  UniversityStudent student2("Bob");
  UniversityStudent student3("Charlie");

  student1.displayStudentInfo();
  student2.displayStudentInfo();
  student3.displayStudentInfo();

  UniversityStudent::displayTotalStudents(); // Display total number of students created

  return 0;
}
