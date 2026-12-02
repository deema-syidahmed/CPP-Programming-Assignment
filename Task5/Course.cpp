#include "Course.h"

Course::Course(const string& courseName, int capacity)
{
    numberOfStudents = 0;
    this->courseName = courseName;
    this->capacity = capacity;
    students = new string[capacity];
    marks = new int[capacity];
}

Course::~Course()
{
    delete[] students;
    delete[] marks;
}

Course::Course(const Course& course)
{
    courseName = course.courseName;
    numberOfStudents = course.numberOfStudents;
    capacity = course.capacity;
    students = new string[capacity];
    marks = new int[capacity];
    for (int i = 0; i < numberOfStudents; i++)
    {
        students[i] = course.students[i];
        marks[i] = course.marks[i];
    }
}

string Course::getCourseName() const
{
    return courseName;
}

// Growing students without growing marks causes out-of-bounds heap writes when adding more elements, and the compiler does not report it because array bounds are checked at runtime rather than compile time.
void Course::addStudent(const string& name, int mark)
{
    if (numberOfStudents >= capacity)
    {
        int newCapacity = capacity * 2;
        string* newStudents = new string[newCapacity];
        int* newMarks = new int[newCapacity];

        for (int i = 0; i < numberOfStudents; i++)
        {
            newStudents[i] = students[i];
            newMarks[i] = marks[i];
        }

        delete[] students;
        delete[] marks;

        students = newStudents;
        marks = newMarks;
        capacity = newCapacity;
    }

    students[numberOfStudents] = name;
    marks[numberOfStudents] = mark;
    numberOfStudents++;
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
            marks[i] = marks[i + 1];
        }
        numberOfStudents--;
    }
}

void Course::clear()
{
    numberOfStudents = 0;
}

int Course::getCapacity() const
{
    return capacity;
}

string* Course::getStudents() const
{
    return students;
}

int* Course::getMarks() const
{
    return marks;
}

int Course::getNumberOfStudents() const
{
    return numberOfStudents;
}

double Course::getAverage() const
{
    if (numberOfStudents == 0)
    {
        return 0.0;
    }

    double sum = 0.0;
    for (int i = 0; i < numberOfStudents; i++)
    {
        sum += marks[i];
    }
    return sum / numberOfStudents;
}

string Course::getBest() const
{
    if (numberOfStudents == 0)
    {
        return "";
    }

    int bestIndex = 0;
    for (int i = 1; i < numberOfStudents; i++)
    {
        if (marks[i] > marks[bestIndex])
        {
            bestIndex = i;
        }
    }
    return students[bestIndex];
}
