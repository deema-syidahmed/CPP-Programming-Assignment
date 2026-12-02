#include <iostream>
using namespace std;

int* countBands(const int marks[], int size)
{
    int* counts = new int[10];
    for (int i = 0; i < 10; i++)
    {
        counts[i] = 0;
    }

    for (int i = 0; i < size; i++)
    {
        int band = marks[i] / 10;
        if (band == 10)
        {
            band = 9;
        }
        counts[band]++;
    }

    return counts;
}

void countBands(const int marks[], int size, int counts[], int bands)
{
    for (int i = 0; i < bands; i++)
    {
        counts[i] = 0;
    }

    for (int i = 0; i < size; i++)
    {
        int band = marks[i] / 10;
        if (band >= bands)
        {
            band = bands - 1;
        }
        counts[band]++;
    }
}

void printCounts(const int counts[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << (i * 10) << "s:" << counts[i];
        if (i < size - 1)
        {
            cout << " ";
        }
    }
    cout << endl;
}

int main()
{
    const int SIZE = 12;
    int marks[SIZE] = { 78, 91, 64, 85, 70, 88, 55, 100, 93, 42, 67, 79 };

    int* returnedCounts = countBands(marks, SIZE);
    cout << "Returned array:" << endl;
    printCounts(returnedCounts, 10);
    delete[] returnedCounts;

    int callerCounts[10];
    countBands(marks, SIZE, callerCounts, 10);
    cout << "Caller's array:" << endl;
    printCounts(callerCounts, 10);

    return 0;
}
