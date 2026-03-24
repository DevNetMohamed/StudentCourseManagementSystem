#pragma once
#ifndef STUDENT_H_
#define STUDENT_H_
#include <iostream>
#include <string>
#include <set>
#include "Person.h"
using namespace std;


class Student : public Person
{
private:
	int m_id;
	double m_GPA;
	set<string> courses;

public:
	Student(int id, double, string name);
	void SetId(int SetId);
	void SetGPA(double GPA);
	void EnrollCourse(string course);

	int GetId();
	double GetGPA();
	set<string> GetCourse();

	void display();

};


#endif // !STUDENT_H_



