#include <iostream>
using namespace std;

int checkHappy(int num)
{
    int remainder, answer = 0;
    while (num > 0)
    {
        remainder = num % 10;
        num = num / 10;
        answer = answer + remainder * remainder;
    }
    return answer;
}

int main()
{

    int number;
    cout << "Type a Number : ";
    cin >> number;
    for (int i = 1; i <= number; i++)
    {
        int slow = i;
        int fast = i;
        do
        {
            slow = checkHappy(slow);
            fast = checkHappy(checkHappy(fast));
        } while (slow != fast);

        if (slow == 1)
        {
            cout << i << " ";
        }
    }
    cout << endl;
    return 0;
}