#include <iostream>
using namespace std;

int MajorityElement(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        int frequency = 0;
        for (int j = 0; j < size; j++)
        {
            if (arr[i] == arr[j])
            {
                frequency++;
            }
        }
        if (frequency > size / 2)
        {
            return arr[i];
        }
    }
    return -1;
}

int main()
{

    int arr[] = {1, 2, 3, 3, 3};
    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "The Majority Element is " << MajorityElement(arr, size) << endl;
    return 0;
}

// Time Complexity O(n^2)