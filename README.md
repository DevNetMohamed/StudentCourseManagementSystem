# Student Course Management System

A C++ console application for managing students and their enrolled courses, built using Object-Oriented Programming (OOP) and the Standard Template Library (STL).

## Requirements

- C++17 or higher
- Any C++ compiler (g++, MSVC, Clang)

## Installation

Clone or download the project files, then compile using g++:

```bash
g++ -std=c++17 -o scms main.cpp Person.cpp Student.cpp CourseManager.cpp Menu.cpp
```

## Usage

Run the compiled program:

```bash
./scms
```

You will see a menu-driven interface:

```
 ================================================
    Student Course Management System
 ================================================
   1)  Add Student
   2)  Remove Student
   3)  Search Student
   4)  Display All Students
   5)  Enroll Student in Course
   6)  Show Student Courses
   7)  Sort Students by GPA
   8)  Save to File
   9)  Load from File
   10) Exit
 ================================================
   Choice:
```

### Examples

```cpp
// Add a student
Choice: 1
Enter Student ID  : 1001
Enter Name        : Ali
Enter GPA (0-4.0) : 3.8
Student added successfully.

// Enroll in a course
Choice: 5
Enter Student ID  : 1001
Enter Course name : Math
Enrolled in Math successfully.

// Save data to file
Choice: 8
Data saved to students.txt

// Load data from file
Choice: 9
Data loaded from students.txt
```

### File Format

Data is saved to `students.txt` automatically using the following format:

```
1001|Ali|3.8|Math,Physics
1002|Sara|2.5|CS101
1003|Mohamed|3.1|Math,History
```

## Project Structure

```
├── main.cpp              # Entry point
├── Person.h / .cpp       # Base class (name, email)
├── Student.h / .cpp      # Inherits Person (id, gpa, courses)
├── CourseManager.h / .cpp# Manages all students (map + algorithms)
├── Menu.h / .cpp         # UI layer (switch-based menu)
└── database.txt          # Auto-generated data file
```

## OOP Concepts Used

- **Inheritance** — `Student` extends `Person`
- **Encapsulation** — private members with getters/setters
- **Polymorphism** — virtual `display()` overridden in `Student`
- **STL Containers** — `map<int, Student>`, `set<string>`, `vector<Student>`
- **STL Algorithms** — `sort()`, `find_if()` from `<algorithm>`
- **File I/O** — `ifstream` / `ofstream` for save and load

## Constraints

- Student IDs must be unique
- GPA must be between 0.0 and 4.0
- Duplicate courses are ignored automatically (set)
- Invalid input is handled gracefully

## Contributing

Pull requests are welcome. For major changes, please open an issue first to discuss what you would like to change. Please make sure to update tests as appropriate.

## License

[MIT](https://choosealicense.com/licenses/mit/)
