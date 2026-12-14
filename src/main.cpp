#include <iostream>
#include "roster.h"

int main() {
    std::cout << "Student Roster (C++)\n\n";

    // Initialize student data
    const std::string studentData[] = {
        "A1,John,Smith,john1989@example.com,20,30,35,40,SECURITY",
        "A2,Suzan,Erickson,erickson_1990@examplecom,19,50,30,40,NETWORK",
        "A3,Jack,Napoli,the_lawyer99example.com,19,20,40,33,SOFTWARE",
        "A4,Erin,Black,erin.black@example.net,22,50,58,40,SECURITY",
        "A5,Alex,Rivera,alex.rivera@example.com,24,15,20,25,SOFTWARE"
    };

    // Create an instance of the Roster class
    Roster classRoster;

    // Parse and add students to the roster
    for (const std::string& data : studentData) {
        size_t rhs = 0;
        size_t lhs = 0;

        std::string studentID = data.substr(lhs, (rhs = data.find(',', lhs)) - lhs);
        lhs = rhs + 1;
        std::string firstName = data.substr(lhs, (rhs = data.find(',', lhs)) - lhs);
        lhs = rhs + 1;
        std::string lastName = data.substr(lhs, (rhs = data.find(',', lhs)) - lhs);
        lhs = rhs + 1;
        std::string email = data.substr(lhs, (rhs = data.find(',', lhs)) - lhs);
        lhs = rhs + 1;
        int age = std::stoi(data.substr(lhs, (rhs = data.find(',', lhs)) - lhs));
        lhs = rhs + 1;
        int daysInCourse[3];
        for (int i = 0; i < 3; ++i) {
            daysInCourse[i] = std::stoi(data.substr(lhs, (rhs = data.find(',', lhs)) - lhs));
            lhs = rhs + 1;
        }
        DegreeProgram degree = SOFTWARE;
        std::string degreeStr = data.substr(lhs);
        if (degreeStr == "SECURITY") degree = SECURITY;
        else if (degreeStr == "NETWORK") degree = NETWORK;
        else if (degreeStr == "SOFTWARE") degree = SOFTWARE;

        classRoster.add(studentID, firstName, lastName, email, age, daysInCourse, degree);
    }

    // Print all students
    classRoster.printAll();

    // Print invalid emails
    classRoster.printInvalidEmails();

    // Print average days in course for each student
    for (int i = 0; i < 5; ++i) {
        if (classRoster.classRosterArray[i] != nullptr) {
            classRoster.printAverageDaysInCourse(classRoster.classRosterArray[i]->getStudentID());
        }
    }

    // Print students by degree program (SOFTWARE)
    classRoster.printByDegreeProgram(SOFTWARE);

    // Remove a student and demonstrate behavior
    classRoster.remove("A3");
    classRoster.remove("A3"); // Attempt to remove again

    // Print all students again
    classRoster.printAll();

    return 0;
}
