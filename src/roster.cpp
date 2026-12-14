#include "roster.h"
#include <iostream>
#include <iomanip>

// Constructor
Roster::Roster() {
    for (int i = 0; i < 5; ++i) {
        classRosterArray[i] = nullptr;
    }
}

// Add a student to the roster
void Roster::add(std::string id, std::string first, std::string last, std::string email, int age, int days[], DegreeProgram degree) {
    for (int i = 0; i < 5; ++i) {
        if (classRosterArray[i] == nullptr) {
            classRosterArray[i] = new Student(id, first, last, email, age, days, degree);
            break;
        }
    }
}

// Remove a student from the roster
void Roster::remove(std::string id) {
    for (int i = 0; i < 5; ++i) {
        if (classRosterArray[i] != nullptr && classRosterArray[i]->getStudentID() == id) {
            delete classRosterArray[i];
            classRosterArray[i] = nullptr;
            std::cout << "Student with ID " << id << " removed.\n";
            return;
        }
    }
    std::cout << "Error: Student with ID " << id << " not found.\n";
}

// Print all students
void Roster::printAll() {
    for (int i = 0; i < 5; ++i) {
        if (classRosterArray[i] != nullptr) {
            classRosterArray[i]->print();
        }
    }
}

// Print average days in course for a student
void Roster::printAverageDaysInCourse(std::string id) {
    for (int i = 0; i < 5; ++i) {
        if (classRosterArray[i] != nullptr && classRosterArray[i]->getStudentID() == id) {
            int* days = classRosterArray[i]->getDaysToComplete();
            double average = (days[0] + days[1] + days[2]) / 3.0;
            std::cout << "Average days in course for student " << id << ": "
                      << std::fixed << std::setprecision(1) << average << std::endl;
            return;
        }
    }
    std::cout << "Student with ID " << id << " not found.\n";
}

// Print invalid emails
void Roster::printInvalidEmails() {
    std::cout << "Invalid email addresses:\n";
    for (int i = 0; i < 5; ++i) {
        if (classRosterArray[i] != nullptr) {
            std::string email = classRosterArray[i]->getEmailAddress();
            if (email.find('@') == std::string::npos || email.find('.') == std::string::npos || email.find(' ') != std::string::npos) {
                std::cout << email << std::endl;
            }
        }
    }
}

// Print students by degree program
void Roster::printByDegreeProgram(DegreeProgram degree) {
    std::cout << "Students in degree program " << degreeProgramToString(degree) << ":\n";
    for (int i = 0; i < 5; ++i) {
        if (classRosterArray[i] != nullptr && classRosterArray[i]->getDegreeProgram() == degree) {
            classRosterArray[i]->print();
        }
    }
}

// Destructor
Roster::~Roster() {
    for (int i = 0; i < 5; ++i) {
        delete classRosterArray[i];
    }
}
