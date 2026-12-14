#include "student.h"
#include <iostream>
#include <string>

// Constructor
Student::Student(std::string id, std::string first, std::string last, std::string email, int age, int days[], DegreeProgram degree) {
    studentID = id;
    firstName = first;
    lastName = last;
    emailAddress = email;
    this->age = age;
    for (int i = 0; i < 3; i++) {
        this->daysToComplete[i] = days[i];
    }
    degreeProgram = degree;
}

// Accessors (Getters)
std::string Student::getStudentID() { return studentID; }
std::string Student::getFirstName() { return firstName; }
std::string Student::getLastName() { return lastName; }
std::string Student::getEmailAddress() { return emailAddress; }
int Student::getAge() { return age; }
int* Student::getDaysToComplete() { return daysToComplete; }
DegreeProgram Student::getDegreeProgram() { return degreeProgram; }

// Mutators (Setters)
void Student::setStudentID(std::string id) { studentID = id; }
void Student::setFirstName(std::string first) { firstName = first; }
void Student::setLastName(std::string last) { lastName = last; }
void Student::setEmailAddress(std::string email) { emailAddress = email; }
void Student::setAge(int age) { this->age = age; }
void Student::setDaysToComplete(int days[]) {
    for (int i = 0; i < 3; i++) {
        this->daysToComplete[i] = days[i];
    }
}
void Student::setDegreeProgram(DegreeProgram degree) { degreeProgram = degree; }

// Print one student on a single line
void Student::print() {
    std::cout << studentID << "\tFirst Name: " << firstName
        << "\tLast Name: " << lastName
        << "\tEmail: " << emailAddress
        << "\tAge: " << age
        << "\tDays In Course: {" << daysToComplete[0] << ", " << daysToComplete[1] << ", " << daysToComplete[2] << "}"
        << "\tDegree Program: " << degreeProgramToString(degreeProgram) << std::endl;
}
