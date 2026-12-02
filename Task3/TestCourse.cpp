#include <iostream>
#include "Course.h"
using namespace std;

int main()
{
    Course course1("Data Structures", 10);
    course1.addStudent("Peter Jones");
    course1.addStudent("Brian Smith");
    course1.addStudent("Anne Kennedy");

    Course course2(course1);
    course1.dropStudent("Brian Smith");

    cout << "Number of students in course1: " << course1.getNumberOfStudents() << endl;
    string* students1 = course1.getStudents();
    for (int i = 0; i < course1.getNumberOfStudents(); i++)
    {
        cout << students1[i] << ", ";
    }
    cout << endl;

    cout << "Number of students in course2: " << course2.getNumberOfStudents() << endl;
    string* students2 = course2.getStudents();
    for (int i = 0; i < course2.getNumberOfStudents(); i++)
    {
        cout << students2[i] << ", ";
    }
    cout << endl;

    return 0;
}
