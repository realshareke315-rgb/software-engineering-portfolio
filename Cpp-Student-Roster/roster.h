#pragma once

#include <string>
#include "student.h"

class Roster {
private:
	static const int rosterSize = 5;
	Student* classRosterArray[rosterSize];
		int lastIndex;
public:
	Roster();
	~Roster();
	void add(std::string studentID,
		std::string firstname,
		std::string lastname,
		std::string emailAddress,
		int age,
		int daysInCourse1,
		int daysInCourse2,
		int daysInCourse3,
		DegreeProgram degreeProgram);
	void remove(std::string studentID);

	void printAll();

	void printAverageDaysInCourse(std::string studentID);

	void printInvalidEmails();

	void printByDegreeProgram(DegreeProgram degreeprogram);
};