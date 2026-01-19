#include <bits/stdc++.h>
using namespace std;
int main()
{
    int i, j, n = 5, temp = 1;
    for (i = 1; i <= n; i++)
    {
        // for (int k = 1; k <= n - i; k++)
        // {
        //     cout << " ";
        // }
        for (j = 1; j <= n - i + 1; j++)
        {
            if (j == 1 || i == 1 || j == (n - i) + 1)
            {
                cout << "*";
            }
            else
            {
                cout << " ";
            }
        }
        cout << endl;
    }

    return 0;
}