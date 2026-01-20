#include <bits/stdc++.h>
using namespace std;

void selection_sort(vector<int> arr)
{
    int mini;
    clock_t start = clock();
    for (int i = 0; i < arr.size() - 2; i++)
    {
        mini = i;
        for (int j = i + 1; j < arr.size() - 1; j++)
        {
            if (arr[j] < arr[mini])
            {
                mini = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[mini];
        arr[mini] = temp;
    }
    clock_t end = clock();

    double timetaken = double(end - start) / CLOCKS_PER_SEC;

    cout << "Time taken: "
         << fixed << setprecision(10)
         << timetaken << " seconds" << endl;

    for (int i = 0; i < arr.size(); i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void bubble_sort(vector<int> arr, int n)
{
    clock_t start = clock();
    for (int i = n - 1; i >= 1; i--)
    {
        for (int j = 0; j < i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    clock_t end = clock();
    double timetaken = double(end - start) / CLOCKS_PER_SEC;
    cout << "Time taken to sort:" << fixed << setprecision(10) << timetaken << endl;

    for (int i = 0; i < arr.size(); i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}
void insertion_sort(vector<int> arr, int n)
{
    clock_t start = clock();
    for (int i = 0; i < n; i++)
    {
        int j = i;
        while (j > 0 && arr[j - 1] > arr[j])
        {
            int temp = arr[j - 1];
            arr[j - 1] = arr[j];
            arr[j] = temp;
            j--;
        }
    }

    clock_t end = clock();
    double timetaken = double(end - start) / CLOCKS_PER_SEC;
    cout << "Time taken to sort:" << fixed << setprecision(10) << timetaken << endl;

    for (int i = 0; i < arr.size(); i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main()
{

    vector<int> arr = {9, 5, 32, 15, 91, 47};

    cout << "-------SELECTION SORT-------" << endl;
    selection_sort(arr);
    cout << "-------BUBBLE SORT-------" << endl;
    bubble_sort(arr, arr.size());
    cout << "-------INSERTION SORT-------" << endl;
    insertion_sort(arr, arr.size());

    cout << endl;
    return 0;
}