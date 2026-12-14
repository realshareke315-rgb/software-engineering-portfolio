#include "student.h"
#include <iostream>

Student::Student(std::string studentID, std::string firstName, std::string lastName, std::string emailAddress, int age, int daysInCourse[3], DegreeProgram degreeProgram) {
	this->studentID = studentID;
	this->firstName = firstName;
	this->lastName = lastName;
	this->emailAddress = emailAddress;
	this->age = age;
	for (int i = 0; i < 3; i++) {
		this->daysInCourse[i] = daysInCourse[i];
	}
	this->degreeProgram = degreeProgram;
}

// Getters

std::string Student::getStudentID() {
	return studentID;
}

std::string Student::getFirstName() {
	return firstName;
}

std::string Student::getLastName() {
	return lastName;
}

std::string Student::getEmailAddress() {
	return emailAddress;
}

int Student::getAge() {
	return age;
}

int* Student::getDaysInCourse() {
	return daysInCourse;
}

DegreeProgram Student::getDegreeProgram() {
	return degreeProgram;
}

// Setters

void Student::setStudentID(std::string studentID) {
	this->studentID = studentID;
}
void Student::setFirstName(std::string firstName) {
	this->firstName = firstName;
}

void Student::setLastName(std::string lastName) {
	this->lastName = lastName;
}
void Student::setEmailAddress(std::string emailAddress) {
	this->emailAddress = emailAddress;
}

void Student::setAge(int age) {
	this->age = age;
}

void Student::setDaysInCourse(int days[3]) {
	for (int i = 0; i < 3; i++) {
		this->daysInCourse[i] = days[i];
	}
}

void Student::setDegreeProgram(DegreeProgram degreeProgram) {
	this->degreeProgram = degreeProgram;
}

// Print student information

void Student::print() {
	std::string degreeName;

	switch (degreeProgram) {
	case SECURITY:
		degreeName = "SECURITY";
			break;
	case NETWORK:
		degreeName = "NETWORK";
		break;
	case SOFTWARE:
		degreeName = "SOFTWARE";
		break;
	}

	std::cout << studentID << "\t";
	std::cout << "First Name: " << firstName << "\t";
	std::cout << "Last Name: " << lastName << "\t";
	std::cout << "Email: " << emailAddress << "\t";
	std::cout << "Age: " << age << "\t";
	std::cout << "Days in Course: {";

	for (int i = 0; i < 3; i++) {
		std::cout << daysInCourse[i];
		if (i < 2) {
			std::cout << ", ";
		}
	}
	std::cout << "} \t";
	std::cout << "Degree Program: " << degreeName << std::endl;
}