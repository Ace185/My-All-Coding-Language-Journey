#include <iostream>
#include <string>
using namespace std;

bool isAlphaNum(char ch)
{
    if (tolower(ch) >= 'a' && tolower(ch) <= 'z' || ch >= '0' && ch <= '9')
    {
        return true;
    }
    
    return false;
}

bool strictPalindrome(string word)
{
    int start = 0, end = word.length() - 1;
    while (start < end)
    {
        if (!isAlphaNum(word[start]))
        {
            start++;
            continue;
        }
        if (!isAlphaNum(word[end]))
        {
            end--;
            continue;
        }
        if (tolower(word[start]) == tolower(word[end]))
        {
            start++;
            end--;
        }
        else
        {
            return false;
        }
    }
    return true;
}

bool palindrome(string word)
{
    int start = 0, end = word.length() - 1;
    while (start < end)
    {
        if (word[start] == word[end])
        {
            start++;
            end--;
        }
        else
        {
            return false;
        }
    }
    return true;
}

int main()
{
    string word;
    cout << "Type a String : ";
    cin >> word;

    if (strictPalindrome(word))
    {
        cout << "Given word is Palindrome" << endl;
    }
    else
    {
        cout << "Given word is not Palindrome" << endl;
    }

    return 0;
}