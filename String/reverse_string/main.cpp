#include <iostream>
#include <cstring>

using namespace std;

void reverseString(char word[], int n)
{
    int st = 0, end = n - 1;
    while (st < end)
    {
        swap(word[st], word[end]);
        st++;
        end--;
    }
}

int main()
{
    char word[] = "code";
    int size = strlen(word);
    reverseString(word, size);

    cout << "Reverse string is: " << word;
    return 0;
}