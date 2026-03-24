#include <iostream>
#include "CourseManager.h"
#include "Student.h"
using namespace std;

int main()
{
    CourseManager manager;

    // Add Students
    manager.AddStudent(Student(1, "Ahmed", 3.5));
    manager.AddStudent(Student(2, "Mohamed", 3.9));
    manager.AddStudent(Student(3, "Ali", 2.8));

    // Enroll Courses
    manager.enrollInCourse(1, "Math");
    manager.enrollInCourse(1, "Physics");
    manager.enrollInCourse(2, "AI");
    manager.enrollInCourse(3, "Networks");

    cout << "\n=== All Students ===\n";
    manager.DisplayAll();

    cout << "\n=== Sorted by GPA ===\n";
    manager.sortByGPA();

    cout << "\n=== Courses for Student 1 ===\n";
    manager.showCourses(1);

    cout << "\n=== Remove Student 3 ===\n";
    manager.RemoveStudent(3);

    cout << "\n=== After Deletion ===\n";
    manager.DisplayAll();

    return 0;
}