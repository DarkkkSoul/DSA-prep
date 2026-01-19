#include <bits/stdc++.h>
using namespace std;

class MyString
{
public:
    string str1;
    int str1Len;
    string str2 = "";
    int str2Len;
    MyString(string s1, string s2)
    {
        str1 = s1;
        str2 = s2;
    };
    void printString()
    {
        cout << str1 << endl;
    };
    void strLen()
    {
        int len = 0;
        while (str1[len] != '\0')
        {
            len++;
        }
        str1Len = len;
        cout << "Length of the given string " << str1 << " is: " << str1Len << endl;
    };
    void strCompare()
    {
        int len1 = 0;
        while (str1[len1] != '\0')
        {
            len1++;
        };
        int len2 = 0;
        while (str2[len2] != '\0')
        {
            len2++;
        };
        if (len1 != len2)
        {
            cout << "Both strings are of not equal length" << endl;
        }
        else
        {
            cout << "Both string are of equal length" << endl;
        };
    }
    void strConcatenate()
    {
        string newStr[str1Len + str2Len + 1];
        int i = 0;
        for (; i < str1Len; i++)
        {
            newStr[i] = str1[i];
        }
        for (int j = 0; j < str2Len; j++)
        {
            newStr[i++] = str2[j];
        }
        newStr[i] = '\0';
        cout << "Concatenated string: " << newStr << endl;
    }
};

int main()
{
    // MyString myString("Hello", "");
    // myString.printString();
    // myString.strLen();
    // myString.strCompare();
    // myString.strConcatenate();

    return 0;
}