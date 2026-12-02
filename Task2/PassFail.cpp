// Error C2131 occurs with int marks[size] because ordinary stack arrays require a compile-time constant size rather than a runtime variable.
#include <iostream>
using namespace std;

int main()
{
    cout << "How many marks?" << endl;
    int size;
    cin >> size;

    int* marks = new int[size];

    cout << "Enter " << size << " marks:" << endl;
    for (int i = 0; i < size; i++)
    {
        cin >> marks[i];
    }

    int passed = 0;
    int failed = 0;
    for (int i = 0; i < size; i++)
    {
        if (marks[i] >= 60)
        {
            passed++;
        }
        else
        {
            failed++;
        }
    }

    cout << "Passed: " << passed << endl;
    cout << "Failed: " << failed << endl;

    delete[] marks;
    return 0;
}
