#include <iostream>
using namespace std;

void Sort(int* a, int n, int i = 0)
{
    if (i >= n - 1) 
        return;
    int index = i;

    for (int j = i + 1; j < n; j++)
    {
        if (a[j] < a[index]) index = j; 
        {

            if (index != i)

                swap(a[i], a[index]);

            Sort(a, n, i + 1);
        }
    }
}

void Print(int* a, int n, int i = 0)
{
    if (i == n)
    {
        cout << endl;
        return;
    }
    cout << a[i] << " ";
    Print(a, n, i + 1);
}

int main()
{
    int a[] = { 64, 34, 25, 12, 22, 11, 90 };
    int n = sizeof(a) / sizeof(a[0]);

    cout << "Base array: ";
    Print(a, n);
    Sort(a, n);

    cout << "Sorted array: ";
    Print(a, n);

    return 0;
}