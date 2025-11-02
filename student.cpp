// Student.cpp
#include <iostream>
#include "Student.h"
using namespace std;

Student::Student() {
    name = "Unknown";
    age = 0;
    rollNo = 0;
    gpa = 0.0;
    cout << "[Constructor] Default student created.\n";
}

Student::Student(string n, int a, int r, float g) {
    name = n;
    age = a;
    rollNo = r;
    gpa = g;
    cout << "[Constructor] Student created with details.\n";
}

Student::~Student() {
    cout << "[Destructor] Student object (" << name << ") destroyed.\n";
}

void Student::setName(string n) {

 name = n; }
void Student::setAge(int a) { 

age = a; }
void Student::setRollNo(int r) { 

rollNo = r; }
void Student::setGPA(float g) { gpa = g; 

}

string Student::getName() const { return name; }
int Student::getAge() const { return age; }
int Student::getRollNo() const { return rollNo; }
float Student::getGPA() const { return gpa; }

void Student::displayInfo() const {
    cout << "Name: " << name << " | Age: " << age
         << "  Roll No: " << rollNo
         << "  GPA: " << gpa << endl;
}

void Student::displayGrade() const {
    char grade;
    if (gpa >= 3.7) grade = 'A';
    else if (gpa >= 3.0) grade = 'B';
    else if (gpa >= 2.0) grade = 'C';
    else grade = 'F';

    cout << "Grade for " << name << " is: " << grade << endl;
}

