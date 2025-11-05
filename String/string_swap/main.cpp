#include <iostream>
#include <cstring>

using namespace std;

bool isStringSwap(string str1, string str2)
{
    if (str1.length() != str2.length())
    {
        cout << "String 1 lenght not equal to string 2.\n";
        return false;
    }

    int diff_idx[2];
    int diff_count = 0;
    int n = str1.length();

    for (int i = 0; i < n; i++)
    {
        if (str1[i] != str2[i])
        {
            if (diff_count >= 2)
            {
                diff_count++;
                break;
            }

            diff_idx[diff_count] = i;
            diff_count++;
        }
    }

    if (diff_count == 0)
    {
        cout << "No swap occures.\n";
        return true;
    }
    else if (diff_count == 2)
    {
        int i = diff_idx[0];
        int j = diff_idx[1];

        swap(str1[i], str1[j]);

        if (str1 == str2)
        {
            cout << "1 swap occures to match the strings.\n";
            return true;
        }
        else
        {
            cout << "1 swap is not enough to match the strings.\n";
            return false;
        }
    }
    else
    {
        cout << "Needs more then 1 swap to match the strings.\n";
        return false;
    }
};

int main()
{
    string str1 = "bank";
    string str2 = "kanb";

    isStringSwap(str1, str2);
    return 0;
}