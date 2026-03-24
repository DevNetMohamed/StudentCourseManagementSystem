#include "Person.h"
#include <string>
#include <iostream>
using namespace std;

Person::Person()                      
	: m_name(""), m_email("") {}


Person::Person(string name, string email)  
	: m_name(name), m_email(email) {}


void Person::SetName(string setName)
{
	 m_name = setName;
}
void Person::SetEmail(string setEmail)
{
	m_email = setEmail;
}

string Person::GetName()
{
	return m_name;

}
string Person::GetEmail()
{
	return m_email;
}


void Person::display() {
	cout << GetName() << endl;
	cout << GetEmail() << endl;
}