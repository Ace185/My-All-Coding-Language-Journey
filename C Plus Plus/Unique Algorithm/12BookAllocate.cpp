#include <iostream>
using namespace std;
bool isValid(int arr[], int numBooks, int numStudents, int maxAllowed)
{
    int student = 1, pages = 0;
    for (int i = 0; i < numBooks; i++)
    {
        if (arr[i] > maxAllowed)
        {
            return false;
        }
        if (arr[i] + pages <= maxAllowed)
        {
            pages = pages + arr[i];
        }
        else
        {
            student++;
            pages = arr[i];
        }
    }

    if (student <= numStudents)
    {
        return true;
    }
    else
    {
        return false;
    }
}
int allocateBooks(int arr[], int numBooks, int numStudents)
{
    if (numBooks < numStudents)
    {
        return -1;
    }
    int sum = 0;
    for (int i = 0; i < numBooks; i++)
    {
        sum = sum + arr[i];
    }
    int largest = 0;
    for (int i = 0; i < numBooks; i++)
    {
        if (arr[i] > largest)
        {
            largest = arr[i];
        }
    }

    int start = largest, end = sum, ans = -1;

    while (start <= end)
    {
        int mid = start + (end - start) / 2;

        if (isValid(arr, numBooks, numStudents, mid))
        {
            ans = mid;
            end = mid - 1;
        }
        else
        {
            start = mid + 1;
        }
    }
    return ans;
}
int main()
{
    int numStudent;
    cout << "Type Number of Students : ";
    cin >> numStudent;
    int numBooks;
    cout << "Type the Number of Books : ";
    cin >> numBooks;
    cout << "Type the Pages in Books : ";
    int arr[numBooks];
    for (int i = 0; i < numBooks; i++)
    {
        cin >> arr[i];
    }
    int Ans = allocateBooks(arr, numBooks, numStudent);
    cout << "Answer = " << Ans << endl;
    return 0;
}