#pragma once
#include "student.h"

class Roster {
public:
    Student* classRosterArray[5];

    // Constructor
    Roster();

    // Methods
    void add(std::string id, std::string first, std::string last, std::string email, int age, int days[], DegreeProgram degree);
    void remove(std::string id);
    void printAll();
    void printAverageDaysInCourse(std::string id);
    void printInvalidEmails();
    void printByDegreeProgram(DegreeProgram degree);

    // Destructor
    ~Roster();
};
