#pragma once
#ifndef PERSON_H_
#define PERSON_H_
#include <iostream>
#include <string>
using namespace std;

class Person
{
private: 
	string m_name;
	string m_email;

public:
	Person();
	Person(string name, string email);

	void SetName(string setName);
	void SetEmail(string setEmail);

	string GetName();
	string GetEmail();

	void display();
};

#endif

