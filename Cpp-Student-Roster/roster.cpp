#include "roster.h"
#include <iostream>

Roster::Roster() {
	lastIndex = -1;

	for (int i = 0; i < rosterSize; i++)
		classRosterArray[i] = nullptr;

}

Roster::~Roster() {
	for (int i = 0; i <= lastIndex; i++)
		delete classRosterArray[i];

}
void Roster::add(std::string studentID,
	std::string firstname,
	std::string lastname,
	std::string emailAddress,
	int age,
	int daysInCourse1,
	int daysInCourse2,
	int daysInCourse3,
	DegreeProgram degreeProgram) {
	if (lastIndex < rosterSize - 1) {
		int daysInCourse[3] = {
			daysInCourse1,
			daysInCourse2,
			daysInCourse3
		};
		lastIndex++;

		classRosterArray[lastIndex] = new Student(
			studentID,
			firstname,
			lastname,
			emailAddress,
			age,
			daysInCourse,
			degreeProgram
		);
	}
}

void Roster::remove(std::string studentID) {
	bool found = false;

	for (int i = 0; i <= lastIndex; i++) {
		if (classRosterArray[i]->getStudentID() == studentID) {

			delete classRosterArray[i];

			for (int j = i; j < lastIndex; j++) {
				classRosterArray[j] = classRosterArray[j + 1];
			}

			classRosterArray[lastIndex] = nullptr;
			lastIndex--;

			found = true;
			break;
		}
	}
	if (!found) {
		std::cout << "Student with ID " << studentID
			<< " not found." << std::endl;
	}
}

void Roster::printAll() {
	for (int i = 0; i <= lastIndex; i++)
		classRosterArray[i]->print();
}

void Roster::printAverageDaysInCourse(std::string studentID) {
	for (int i = 0; i <= lastIndex; i++) {

		if (classRosterArray[i]->getStudentID() == studentID) {

			int* days = classRosterArray[i]->getDaysInCourse();

			int total = days[0] + days[1] + days[2];

			double average = total / 3.0;

			std::cout << studentID
				<< " average days in course: "
				<< average << std::endl;
			return;
		}
	}
}

void Roster::printInvalidEmails() {

	for (int i = 0; i <= lastIndex; i++) {

		std::string email = classRosterArray[i]->getEmailAddress();

		if (email.find('@') == std::string::npos ||
			email.find('.') == std::string::npos ||
			email.find(' ') != std::string::npos) {

			std::cout << email << std::endl;
		}
	}
}

void Roster::printByDegreeProgram(DegreeProgram degreeProgram) {

	for (int i = 0; i <= lastIndex; i++) {
		if (classRosterArray[i]->getDegreeProgram() == degreeProgram) {
			classRosterArray[i]->print();
		}
	}
}