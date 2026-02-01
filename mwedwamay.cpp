#include <iostream>
#include <string>
#include <vector>
using namespace std;


class Student;
class Course;

class Course {
private:
    string courseCode;
    string courseName;

public:
    Course(string code, string name) {
        courseCode = code;
        courseName = name;
    }

    string getCode() {
        return courseCode;
    }

    string getName() {
        return courseName;
    }
};

class Student {
private:
    int studentID;
    string name;

public:
    Student(int id, string n) {
        studentID = id;
        name = n;
    }

    int getID() {
        return studentID;
    }

    string getName() {
        return name;
    }
};


class Department {
private:
    string deptName;
    vector<Course*> courses;   

public:
    Department(string name) {
        deptName = name
