#pragma once
#include <string>

// Enum to represent degree programs
enum DegreeProgram { SECURITY, NETWORK, SOFTWARE };

// Readable name for a degree program
inline std::string degreeProgramToString(DegreeProgram degree) {
    switch (degree) {
    case SECURITY: return "SECURITY";
    case NETWORK:  return "NETWORK";
    case SOFTWARE: return "SOFTWARE";
    default:       return "UNKNOWN";
    }
}

