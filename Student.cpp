#include "Student.h"
#include "Person.h"



	Student::Student(int id, double GPA, string name)
		: Person(name, ""), m_id(id), m_GPA(GPA) 
	{
	}


	void Student::SetId(int SetId)
	{
		m_id = SetId;
	}
	void Student::SetGPA(double GPA)
	{
		m_GPA = GPA;
	}
	void Student::EnrollCourse(string course)
	{
		courses.insert(course);
	}

	int Student::GetId()
	{
		return m_id;
	}
	double Student::GetGPA()
	{
		return m_GPA;
	}
	set<string> Student::GetCourse()
	{
		return courses;
	}

	void Student::display()
	{
		cout << "ID: " << m_id << "\n"
			<< "Name: " << GetName() << "\n"
			<< "GPA: " << m_GPA << "\n"
			<< "Courses: ";

		for (const string& cours : courses)
			cout << cours << " ";
		cout << "\n";

	}