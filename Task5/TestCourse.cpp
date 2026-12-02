#include <iostream>
#include "Course.h"
using namespace std;

void printCourse(const Course& course)
{
    cout << course.getCourseName() << ": " << course.getNumberOfStudents()
         << " students, capacity " << course.getCapacity() << endl;

    string* students = course.getStudents();
    int* marks = course.getMarks();
    for (int i = 0; i < course.getNumberOfStudents(); i++)
    {
        cout << students[i] << ": " << marks[i] << ", ";
    }
    cout << endl;

    cout << "average " << course.getAverage() << ", best " << course.getBest() << endl;
}

int main()
{
    Course course("Programming II", 2);
    course.addStudent("Peter Jones", 78);
    course.addStudent("Brian Smith", 91);
    course.addStudent("Anne Kennedy", 64);
    course.addStudent("Steve Smith", 85);
    course.addStudent("Lisa Ma", 70);
    course.dropStudent("Anne Kennedy");

    Course copy(course);
    copy.addStudent("Mona Ali", 100);

    printCourse(course);
    printCourse(copy);

    return 0;
}
