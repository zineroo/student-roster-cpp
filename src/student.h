#pragma once
#include <string>
#include "degree.h"

class Student {
private:
    std::string studentID;
    std::string firstName;
    std::string lastName;
    std::string emailAddress;
    int age;
    int daysToComplete[3];
    DegreeProgram degreeProgram;

public:
    // Constructor
    Student(std::string id, std::string first, std::string last, std::string email, int age, int days[], DegreeProgram degree);

    // Accessors (Getters)
    std::string getStudentID();
    std::string getFirstName();
    std::string getLastName();
    std::string getEmailAddress();
    int getAge();
    int* getDaysToComplete();
    DegreeProgram getDegreeProgram();

    // Mutators (Setters)
    void setStudentID(std::string id);
    void setFirstName(std::string first);
    void setLastName(std::string last);
    void setEmailAddress(std::string email);
    void setAge(int age);
    void setDaysToComplete(int days[]);
    void setDegreeProgram(DegreeProgram degree);

    // Print
    void print();
};
