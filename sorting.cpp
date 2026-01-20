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
}

int main()
{

    vector<int> arr = {9, 5, 32, 15, 91, 47};

    cout << "-------SELECTION SORT-------" << endl;
    selection_sort(arr);

    cout << endl;
    return 0;
}