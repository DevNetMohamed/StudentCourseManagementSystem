#include "CourseManager.h"
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void CourseManager::AddStudent(const Student& student)
{
    students[students.GetId()] = student;
}

bool CourseManager::RemoveStudent(int id)
{
    return students.erase(id) > 0;
}

Student* CourseManager::searchStudent(int id)
{
    auto it = students.find(id);
    if (it != students.end())
        return &it->second;
    return nullptr;
}

void CourseManager::DisplayAll()
{
    for (auto& pair : students)
        pair.second.display();
}

void CourseManager::sortByGPA()
{
    vector<Student> v;

    for (auto& p : students)
        v.push_back(p.second);

    sort(v.begin(), v.end(),
        [](const Student& a, const Student& b)
        {
            return a.GetGPA() > b.GetGPA();
        });

    for (auto& s : v)
        s.display();
}

bool CourseManager::enrollInCourse(int id, string course)
{
    Student* s = searchStudent(id);
    if (!s) return false;

    s->EnrollCourse(course);
    return true;
}

void CourseManager::showCourses(int id)
{
    Student* s = searchStudent(id);
    if (!s)
    {
        cout << "Student not found.\n";
        return;
    }

    for (const string& c : s->GetCourses())
        cout << c << endl;
}