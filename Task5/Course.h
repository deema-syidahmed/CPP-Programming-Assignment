#ifndef COURSE_H
#define COURSE_H

#include <string>
using namespace std;

class Course
{
public:
    Course(const string& courseName, int capacity);
    ~Course();
    Course(const Course& course);
    string getCourseName() const;
    void addStudent(const string& name, int mark);
    void dropStudent(const string& name);
    void clear();
    int getCapacity() const;
    string* getStudents() const;
    int* getMarks() const;
    int getNumberOfStudents() const;
    double getAverage() const;
    string getBest() const;

private:
    string courseName;
    string* students;
    int* marks;
    int numberOfStudents;
    int capacity;
};

#endif
