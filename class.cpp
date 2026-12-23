#include <iomanip>
#include <iomanip>
#include <iostream>
#include <string>
using namespace std;
class Student {
private:
    int rollNo;
    string name;
    double marks[5];

public:
    // Constructor to initialize student details and five marks
    Student(int roll, const std::string& studentName, const double m[5])
        : rollNo(roll), name(studentName) {
        for (int i = 0; i < 5; ++i) {
            marks[i] = m[i];
        }
    }

    // Method returning the average of the five marks
    double average() const {
        double sum = 0.0;
        for (int i = 0; i < 5; ++i) {
            sum += marks[i];
        }
        return sum / 5.0;
    }

    // Method printing roll number, name, and average
    void display() const {
        double avg = average();
        std::cout << "Roll Number: " << rollNo << '\n';
        std::cout << "Name       : " << name << '\n';
        std::cout << "Average    : " << std::fixed << std::setprecision(2) << avg << '\n';
    }
};

int main() {
    int roll;
    std::string studentName;
    double subjectMarks[5];

    std::cout << "Enter Roll Number: ";
    std::cin >> roll;
    std::cin.ignore(); // clear trailing newline before getline

    std::cout << "Enter Name: ";
    std::getline(std::cin, studentName);

    for (int i = 0; i < 5; ++i) {
        std::cout << "Enter mark " << (i + 1) << ": ";
        std::cin >> subjectMarks[i];
    }

    Student s(roll, studentName, subjectMarks);
    std::cout << "\n--- Student Summary ---\n";
    s.display();

    return 0;
}