# Student Roster (C++)

A small object-oriented C++ program that manages a roster of students. It parses raw comma-separated records into `Student` objects, stores them in a `Roster`, and runs reports on them: printing everyone, flagging invalid email addresses, averaging days per course, filtering by degree program, and removing students.

## What it shows

- **Classes and encapsulation:** `Student` keeps its fields private behind getters and setters; `Roster` owns the collection.
- **Manual memory management:** students are created with `new` and freed with `delete` in `remove()` and in the `Roster` destructor, so nothing leaks.
- **String parsing:** each record is split on commas with `find()` and `substr()`, and numbers are converted with `std::stoi`.
- **Enums:** degree programs are an `enum` with a helper that turns them into readable names.
- **Validation:** an email is flagged as invalid if it has no `@`, no `.`, or contains a space.

## Project structure

```
.
├── CMakeLists.txt
└── src/
    ├── degree.h      # DegreeProgram enum + name helper
    ├── student.h     # Student class
    ├── student.cpp
    ├── roster.h      # Roster class (array of Student pointers)
    ├── roster.cpp
    └── main.cpp      # sample data, parsing, and the report run
```

## Build and run

**With CMake** (Windows, macOS, Linux):

```bash
cmake -S . -B build
cmake --build build
./build/student_roster        # on Windows: build\Debug\student_roster.exe
```

**Or directly with g++:**

```bash
g++ -std=c++17 -Wall -Wextra -o student_roster src/*.cpp
./student_roster
```

It compiles with no warnings under `-Wall -Wextra`.

## Sample output

```
Student Roster (C++)

A1	First Name: John	Last Name: Smith	Email: john1989@example.com	Age: 20	Days In Course: {30, 35, 40}	Degree Program: SECURITY
A2	First Name: Suzan	Last Name: Erickson	Email: erickson_1990@examplecom	Age: 19	Days In Course: {50, 30, 40}	Degree Program: NETWORK
A3	First Name: Jack	Last Name: Napoli	Email: the_lawyer99example.com	Age: 19	Days In Course: {20, 40, 33}	Degree Program: SOFTWARE
A4	First Name: Erin	Last Name: Black	Email: erin.black@example.net	Age: 22	Days In Course: {50, 58, 40}	Degree Program: SECURITY
A5	First Name: Alex	Last Name: Rivera	Email: alex.rivera@example.com	Age: 24	Days In Course: {15, 20, 25}	Degree Program: SOFTWARE
Invalid email addresses:
erickson_1990@examplecom
the_lawyer99example.com
Average days in course for student A1: 35.0
Average days in course for student A2: 40.0
Average days in course for student A3: 31.0
Average days in course for student A4: 49.3
Average days in course for student A5: 20.0
Students in degree program SOFTWARE:
A3	First Name: Jack	Last Name: Napoli	Email: the_lawyer99example.com	Age: 19	Days In Course: {20, 40, 33}	Degree Program: SOFTWARE
A5	First Name: Alex	Last Name: Rivera	Email: alex.rivera@example.com	Age: 24	Days In Course: {15, 20, 25}	Degree Program: SOFTWARE
Student with ID A3 removed.
Error: Student with ID A3 not found.
A1	First Name: John	Last Name: Smith	Email: john1989@example.com	Age: 20	Days In Course: {30, 35, 40}	Degree Program: SECURITY
A2	First Name: Suzan	Last Name: Erickson	Email: erickson_1990@examplecom	Age: 19	Days In Course: {50, 30, 40}	Degree Program: NETWORK
A4	First Name: Erin	Last Name: Black	Email: erin.black@example.net	Age: 22	Days In Course: {50, 58, 40}	Degree Program: SECURITY
A5	First Name: Alex	Last Name: Rivera	Email: alex.rivera@example.com	Age: 24	Days In Course: {15, 20, 25}	Degree Program: SOFTWARE
```

Student `A3` is removed, and the second removal shows the not-found message.

## Author

Jawad Ahmad, [@zineroo](https://github.com/zineroo)

## License

MIT © 2026 Jawad Ahmad (@zineroo). See [LICENSE](LICENSE).
