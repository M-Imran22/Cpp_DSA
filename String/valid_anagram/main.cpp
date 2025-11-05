#include <iostream>
#include <cstring>

using namespace std;

bool isAnagram(string str1, string str2)
{
    if (str1.length() != str2.length())
    {
        cout << "not valid anagram";
        return false;
    }

    int count[26] = {0};

    for (char ch : str1)
    {

        count[ch - 'a']++;
    }

    for (char ch : str2)
    {
        if (count[ch - 'a'] == 0)
        {
            cout << "not valid anagram";
            return false;
        }
        count[ch - 'a']--;
    }

    for (int i = 0; i < 26; i++)
    {
        if (count[i] != 0)
        {
            cout << "not valid anagram";
            return false;
        }
    }

    cout << "valid anagram";
    return true;
}

int main()
{

    string str1 = "dog";
    string str2 = "car";

    isAnagram(str1, str2);

    return 0;
}
