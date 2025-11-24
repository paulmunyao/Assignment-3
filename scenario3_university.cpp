#include <iostream>
#include <vector>
using namespace std;

class Course {
private:
    string courseCode;
    string courseName;

public:
    Course(string code, string name) {
        this->courseCode = code;
        this->courseName = name;
    }

    string getCode() { return courseCode; }
    string getName() { return courseName; }
};

class Grade {
private:
    string courseCode;
    double score;

public:
    Grade(string code, double score) {
        this->courseCode = code;
        this->score = score;
    }

    void display() {
        cout << courseCode << ": " << score << endl;
    }
};

class Student {
private:
    string name;
    string regNumber;

    vector<Course> courses;
    vector<Grade> grades;

public:
    Student(string name) {
        this->name = name;
    }

    Student(string name, string regNumber) {
        this->name = name;
        this->regNumber = regNumber;
    }

    void registerStudent(string reg) {
        regNumber = reg;
    }

    void enroll(Course c) {
        courses.push_back(c);
    }

    void enroll(Course c1, Course c2) {
        courses.push_back(c1);
        courses.push_back(c2);
    }

    void addGrade(Grade g) {
        grades.push_back(g);
    }

    void displayInfo() {
        cout << "Name: " << name
             << ", Reg Number: " << regNumber << endl;

        cout << "Courses Enrolled:" << endl;
        for (auto &c : courses)
            cout << " - " << c.getCode()
                 << " " << c.getName() << endl;

        cout << "Grades:" << endl;
        for (auto &g : grades)
            g.display();
    }
};

int main() {
    Student s("Brian", "BIT001");

    Course c1("CSC101", "Intro to Programming");
    Course c2("CSC102", "Data Structures");

    s.enroll(c1);
    s.enroll(c1, c2);

    s.addGrade(Grade("CSC101", 85));
    s.addGrade(Grade("CSC102", 90));

    s.displayInfo();

    return 0;
}