// main.cpp
#include <iostream>
#include "Student.h"
using namespace std;

int main() {
    cout << "-------Student Information System Prototype -------"  << endl;

    Student s1;
    s1.setName("Ali");
    s1.setAge(20);
    s1.setRollNo(101);
    s1.setGPA(3.8);
    s1.displayInfo();
    s1.displayGrade();

    

    Student s2("Sara", 19, 102, 3.2);
    s2.displayInfo();
    s2.displayGrade();

  

    Student s3("Hamza", 21, 103);
    s3.displayInfo();
    s3.setGPA(2.5);
    s3.displayGrade();

    cout << endl << "===== End of Program ====="  << endl;

    return 0;
}

