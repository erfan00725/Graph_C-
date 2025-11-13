#pragma once

#include <string>

using namespace std;

enum E_Jobs {
	student,
	teacher,
};

class Person
{
public:
	int m_id = 1;
	int m_age = -1;
	bool m_gender = 1; // 1 for male and 0 for female
	string m_name = "Erfan";
	E_Jobs m_job = E_Jobs::student;

	Person(int id, string name, int age = -1, bool gender = 1, E_Jobs job = E_Jobs::student) : m_id(id), m_name(name), m_age(age), m_gender(gender), m_job(job) {}

};

