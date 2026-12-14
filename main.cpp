// StudentRoster.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include "roster.h"
#include <iostream>
#include <sstream>

int main() {
	const  std::string studentData[] =

	{ "A1,John,Smith,John1989@gm ail.com,20,30,35,40,SECURITY",

	"A2,Suzan,Erickson,Erickson_1990@gmailcom,19,50,30,40,NETWORK",

	"A3,Jack,Napoli,The_lawyer99yahoo.com,19,20,40,33,SOFTWARE",

	"A4,Erin,Black,Erin.black@comcast.net,22,50,58,40,SECURITY",
		
	"A5,Shareke,Eadie-Schaub,seadie1@wgu.edu,28,45,57,38,SOFTWARE" };

	Roster classRoster;

	for (int i = 0; i < 5; i++) {
		std::istringstream ss(studentData[i]);
		std::string token;
		std::string studentID, firstname, lastname, emailAddress;
		int age, daysInCourse1, daysInCourse2, daysInCourse3;
		DegreeProgram degreeProgram;
		std::getline(ss, studentID, ',');
		std::getline(ss, firstname, ',');
		std::getline(ss, lastname, ',');
		std::getline(ss, emailAddress, ',');
		ss >> age;
		ss.ignore(); // Ignore the comma after age
		ss >> daysInCourse1;
		ss.ignore(); // Ignore the comma after daysInCourse1
		ss >> daysInCourse2;
		ss.ignore(); // Ignore the comma after daysInCourse2
		ss >> daysInCourse3;
		ss.ignore(); // Ignore the comma after daysInCourse3
		std::string degreeProgramStr;
		std::getline(ss, degreeProgramStr);

		if (degreeProgramStr == "SECURITY") {
			degreeProgram = DegreeProgram::SECURITY;
		}
		else if (degreeProgramStr == "NETWORK") {
			degreeProgram = DegreeProgram::NETWORK;
		}
		else if (degreeProgramStr == "SOFTWARE") {
			degreeProgram = DegreeProgram::SOFTWARE;
		}
		classRoster.add(studentID, firstname, lastname, emailAddress, age,
			daysInCourse1, daysInCourse2, daysInCourse3, degreeProgram);
	}
	std::cout << "Course Roster: " << std::endl;
	classRoster.printAll();
	std::cout << std::endl;
	std::cout << "Invalid emails: " << std::endl;
	classRoster.printInvalidEmails();
	std::cout << std::endl;
	for (int i = 0; i < 5; i++) {
		std::string studentID = "A" + std::to_string(i + 1);
		classRoster.printAverageDaysInCourse(studentID);
	}
	std::cout << std::endl;
	std::cout << "Students in degree program SOFTWARE: " << std::endl;
	classRoster.printByDegreeProgram(DegreeProgram::SOFTWARE);
	std::cout << std::endl;
	std::cout << "Removing student with ID A3: " << std::endl;
	classRoster.remove("A3");
	std::cout << std::endl;
	classRoster.printAll();
	std::cout << std::endl;
	std::cout << "Removing student with ID A3 again: " << std::endl;
	classRoster.remove("A3");
	std::cout << std::endl;
	return 0;
}



// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
