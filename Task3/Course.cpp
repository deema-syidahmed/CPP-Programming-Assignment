#include "Course.h"

Course::Course(const string& courseName, int capacity)
{
    numberOfStudents = 0;
    this->courseName = courseName;
    this->capacity = capacity;
    students = new string[capacity];
}

Course::~Course()
{
    delete[] students;
}

Course::Course(const Course& course)
{
    courseName = course.courseName;
    numberOfStudents = course.numberOfStudents;
    capacity = course.capacity;
    students = new string[capacity];
    for (int i = 0; i < numberOfStudents; i++)
    {
        students[i] = course.students[i];
    }
}

string Course::getCourseName() const
{
    return courseName;
}

void Course::addStudent(const string& name)
{
    if (numberOfStudents < capacity)
    {
        students[numberOfStudents] = name;
        numberOfStudents++;
    }
}

void Course::dropStudent(const string& name)
{
    int index = -1;
    for (int i = 0; i < numberOfStudents; i++)
    {
        if (students[i] == name)
        {
            index = i;
            break;
        }
    }

    if (index != -1)
    {
        for (int i = index; i < numberOfStudents - 1; i++)
        {
            students[i] = students[i + 1];
        }
        numberOfStudents--;
    }
}

string* Course::getStudents() const
{
    return students;
}

int Course::getNumberOfStudents() const
{
    return numberOfStudents;
}
