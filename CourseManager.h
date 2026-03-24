#pragma once
#ifndef COURSEMANAGER_H_
#define COURSEMANAGER_H_
#include <map>
#include "Student.h"

class CourseManager 
{
private:
	map<int, Student> students;

public:
	void AddStudent(Student student);
	bool RemoveStudent(int id);
	Student* searchStudent(int id);
	void DisplayAll();
	void sortByGPA();
	bool enrollInCourse(int id, string course);
	void showCourses(int id);
	
};


#endif // !COURSEMANAGER_H_


